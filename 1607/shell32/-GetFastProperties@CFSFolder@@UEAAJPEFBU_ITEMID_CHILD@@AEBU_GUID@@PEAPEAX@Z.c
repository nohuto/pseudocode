/*
 * XREFs of ?GetFastProperties@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18043B600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::GetFastProperties(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  unsigned int v7; // esi
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v8; // rdi
  unsigned int v9; // esi
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER near *const *v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF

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
    while ( v7 < 0x33 );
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
