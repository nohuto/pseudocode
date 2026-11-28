/*
 * XREFs of ParseRelativeNameFromParentIDList @ 0x1804F1B48
 * Callers:
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802713D0 (-Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18046BBC0 (-_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

__int64 __fastcall ParseRelativeNameFromParentIDList(
        const ITEMIDLIST *a1,
        void *a2,
        void *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int v6; // esi
  void *v8; // [rsp+68h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+18h] BYREF

  pv = a3;
  v8 = a2;
  *a4 = 0LL;
  v6 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const wchar_t *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           0LL,
           L"::{863aa9fd-42df-457b-8e4d-0de1b8015c60}",
           0LL,
           &pv,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = SHILCombine(a1, (const ITEMIDLIST *)pv, a4);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
