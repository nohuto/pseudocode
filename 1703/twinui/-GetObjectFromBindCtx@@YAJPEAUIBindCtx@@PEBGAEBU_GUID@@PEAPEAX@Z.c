/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802EEACC
 * Callers:
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802EDEF0 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 *     ?_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180379F0C (-_ParseWithStorageItem@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
