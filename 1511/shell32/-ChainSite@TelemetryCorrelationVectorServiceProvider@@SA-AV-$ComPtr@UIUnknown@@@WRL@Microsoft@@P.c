/*
 * XREFs of ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18014CD28
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x1802AC60C (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802BB418 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18033A110 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18014CD70 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 */

struct IUnknown **__fastcall TelemetryCorrelationVectorServiceProvider::ChainSite(
        struct IUnknown **a1,
        CWRLObjectWithGITSite *a2,
        struct IUnknown *a3)
{
  struct IUnknown **v4; // rbx

  v4 = a1;
  if ( a2 )
  {
    CWRLObjectWithGITSite::SetSite(a2, a3);
    a1 = v4;
    *v4 = (struct IUnknown *)((char *)a2 + 32);
  }
  else
  {
    *a1 = a3;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return v4;
}
