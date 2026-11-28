/*
 * XREFs of ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1803BDA54
 * Callers:
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1802559E0 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 * Callees:
 *     SHBindToFolderIDListParent @ 0x18005BF20 (SHBindToFolderIDListParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DisplayNameOfAsBSTR(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-148h] BYREF
  void *ppv; // [rsp+38h] [rbp-140h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-138h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParent(a1, a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &pidl);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           pidl,
           a3,
           &pstr);
    if ( v6 >= 0 )
      v6 = StrRetToBSTR(&pstr, pidl, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
