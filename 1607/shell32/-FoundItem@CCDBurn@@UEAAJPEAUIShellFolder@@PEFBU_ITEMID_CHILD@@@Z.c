/*
 * XREFs of ?FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18026CC20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18026D390 (-GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z.c)
 */

__int64 __fastcall CCDBurn::FoundItem(CCDBurn *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  struct IShellFolder2 *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v6) >= 0 )
  {
    if ( GetUInt64Property(v6, a3, &PKEY_Size, &v7) >= 0 )
      *((_QWORD *)this + 81) += v7;
    ((void (__fastcall *)(struct IShellFolder2 *))v6->lpVtbl->Release)(v6);
  }
  return 0LL;
}
