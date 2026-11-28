/*
 * XREFs of ?_HasFilterStatesChanged@CFilterControl@@AEAAHXZ @ 0x1802E5050
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x1802E3AB0 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_HasFilterStatesChanged(CFilterControl *this)
{
  __int64 v1; // rdi
  unsigned int v2; // ebp
  unsigned int v4; // esi
  int v5; // r15d
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF
  int v9; // [rsp+2Ch] [rbp-2Ch] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  v1 = *((_QWORD *)this + 17);
  v2 = 0;
  if ( v1 )
  {
    v4 = 0;
    if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 17), &v10) >= 0 )
    {
      do
      {
        if ( v2 || v4 >= v10 )
          break;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
               *((_QWORD *)this + 17),
               v4,
               &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
               &v7);
        if ( v5 >= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 40LL))(v7, &v9);
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v8);
          LOBYTE(v2) = v9 != v8;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ++v4;
      }
      while ( v5 >= 0 );
    }
  }
  return v2;
}
