/*
 * XREFs of ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18027F6D0
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18002185C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_RealizeCollection(CPCSettingsEnum *this)
{
  int v2; // ebp
  unsigned int v3; // ecx
  int v4; // r14d
  unsigned int v5; // r12d
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // ebx
  unsigned int v10; // [rsp+30h] [rbp-48h] BYREF
  BOOL v11[2]; // [rsp+38h] [rbp-40h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), &v10);
  if ( v2 >= 0 )
  {
    v3 = v10;
    v4 = 0;
    do
    {
      ++v4;
      v5 = v3;
      v6 = 0;
      do
      {
        *(_QWORD *)v11 = 0LL;
        v7 = *((_QWORD *)this + 9);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v11);
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v7 + 56LL))(
               v7,
               v5,
               v6,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               v11);
        if ( v8 >= 0 )
          v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)v11 + 64LL))(
                 *(_QWORD *)v11,
                 0LL,
                 (char *)this + 8);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v11);
        ++v6;
      }
      while ( v8 >= 0 );
      if ( v8 == -2147217663 )
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
               *((_QWORD *)this + 9),
               &v10);
      if ( v2 < 0 )
        break;
      v3 = v10;
      if ( v5 == v10 )
        break;
    }
    while ( v4 < 5 );
  }
  return (unsigned int)v2;
}
