/*
 * XREFs of GetParentAndChildIDListFromItem @ 0x1804AC044
 * Callers:
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18039FEA8 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetParentAndChildIDListFromItem(
        IShellItem *psi,
        IShellFolder *ppv,
        void **ppidlChild,
        _ITEMIDLIST **a4)
{
  int v6; // edi
  IParentAndItem *ppai; // [rsp+40h] [rbp+8h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp+10h] BYREF

  psf = ppv;
  if ( a4 )
    *a4 = 0LL;
  *ppidlChild = 0LL;
  v6 = psi->QueryInterface(psi, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&ppai);
  if ( v6 >= 0 )
  {
    v6 = ppai->GetParentAndItem(ppai, 0LL, &psf, a4);
    if ( v6 >= 0 )
    {
      v6 = psf->QueryInterface(psf, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, ppidlChild);
      if ( v6 < 0 && a4 )
      {
        ILFree(*a4);
        *a4 = 0LL;
      }
      psf->Release(psf);
    }
    ppai->Release(ppai);
  }
  return (unsigned int)v6;
}
