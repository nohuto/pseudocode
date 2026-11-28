/*
 * XREFs of CreateFolderInfoTip @ 0x180156840
 * Callers:
 *     ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180156520 (-s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180156B60 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 *     ?InitializeFolderInfoTip@CFolderInfoTip@@UEAAJPEAUIUnknown@@0@Z @ 0x180157730 (-InitializeFolderInfoTip@CFolderInfoTip@@UEAAJPEAUIUnknown@@0@Z.c)
 *     ??0CFolderInfoTip@@QEAA@XZ @ 0x18015777C (--0CFolderInfoTip@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateFolderInfoTip(struct IUnknown *a1, struct IUnknown *a2, __int64 a3, void **a4)
{
  HRESULT v7; // edi
  CFolderInfoTip *v8; // rax
  CFolderInfoTip *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CFolderInfoTip *)operator new(0x158uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
    v9 = CFolderInfoTip::CFolderInfoTip(v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = CFolderInfoTip::InitializeFolderInfoTip((CFolderInfoTip *)((char *)v9 + 32), a1, a2);
    if ( v7 >= 0 )
      v7 = QISearch(v9, &stru_18059C7D0, &GUID_00021500_0000_0000_c000_000000000046, a4);
    CFolderInfoTip::Release(v9);
  }
  return (unsigned int)v7;
}
