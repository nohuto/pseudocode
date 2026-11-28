/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x1802E49B0
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802E4D04 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  __int64 v1; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebp
  unsigned int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[4]; // [rsp+2Ch] [rbp-2Ch] BYREF

  v1 = *((_QWORD *)this + 17);
  v2 = 0;
  v3 = 0;
  v8 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL))(v1, &v8);
    v2 = v8;
  }
  v5 = 0;
  if ( v2 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 17) + 32LL))(
             *((_QWORD *)this + 17),
             v5,
             &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 40LL))(v7, v9);
        if ( (v9[0] & 2) != 0 )
          ++v3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v5;
    }
    while ( v5 < v8 );
  }
  return v3;
}
