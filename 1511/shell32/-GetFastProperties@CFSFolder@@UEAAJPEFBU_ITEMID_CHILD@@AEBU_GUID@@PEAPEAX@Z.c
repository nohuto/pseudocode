/*
 * XREFs of ?GetFastProperties@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180420240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::GetFastProperties(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // esi
  unsigned int v7; // ebp
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v8; // r14
  unsigned int v9; // ebp
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v10; // r14
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = PSCreatePropertyKeyStore(0LL, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v12);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = &CFSFolder::c_rgPropertiesNotEnumerated;
    do
    {
      if ( v6 < 0 )
        break;
      if ( ((_BYTE)v8[1] & 0x20) == 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const))(*(_QWORD *)v12 + 40LL))(
               v12,
               *v8);
      ++v7;
      v8 += 3;
    }
    while ( v7 < 0x2F );
    v9 = 0;
    v10 = &CFSFolder::c_rgPropertiesEnumerated;
    while ( v6 >= 0 )
    {
      if ( ((_BYTE)v10[1] & 0x20) == 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const))(*(_QWORD *)v12 + 40LL))(
               v12,
               *v10);
      ++v9;
      v10 += 3;
      if ( v9 >= 0x2D )
      {
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a3, a4);
        break;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
