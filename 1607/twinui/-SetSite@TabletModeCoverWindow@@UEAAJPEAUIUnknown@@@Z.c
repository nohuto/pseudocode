/*
 * XREFs of ?SetSite@TabletModeCoverWindow@@UEAAJPEAUIUnknown@@@Z @ 0x180067030
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall TabletModeCoverWindow::SetSite(HWND *this, struct IUnknown *a2)
{
  char v2; // di
  bool v5; // si
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0;
  v5 = 0;
  if ( !a2 )
  {
    v2 = 1;
    if ( *(_QWORD *)CWRLObjectWithGITSite::_GetGITSitePtr(this, &v7) )
      v5 = 1;
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  if ( v5 )
  {
    (*(void (__fastcall **)(HWND, HWND, _QWORD))(*(_QWORD *)this[22] + 24LL))(this[22], this[11], 0LL);
    DestroyWindow(this[11]);
    this[11] = 0LL;
  }
  return CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)this, a2);
}
