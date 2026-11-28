/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802C293C
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802C1CDC (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803452BC (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x180477A58 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectFromBindCtx(IBindCtx *pbc, wchar_t *pszObject, const _GUID *riid, void **ppv)
{
  unsigned int v6; // ebx
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF

  *ppv = 0LL;
  v6 = -2147467262;
  if ( pbc && pbc->GetObjectParam(pbc, pszObject, &punk) >= 0 )
  {
    v6 = punk->QueryInterface(punk, riid, ppv);
    punk->Release(punk);
  }
  return v6;
}
