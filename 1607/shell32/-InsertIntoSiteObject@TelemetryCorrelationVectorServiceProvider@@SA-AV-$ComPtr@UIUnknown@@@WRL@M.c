/*
 * XREFs of ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180192EEC
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180197F5C (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180139774 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801436B0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
        __int64 *a1,
        IUnknown *a2,
        IUnknown *a3,
        struct IUnknown *a4)
{
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)a2, (struct IUnknown *)ppv);
    if ( IUnknown_SetSite(a3, a2 + 4) < 0 )
    {
      TelemetryCorrelationVectorServiceProvider::ChainSite(a1, (CWRLObjectWithGITSite *)a2, a4);
    }
    else
    {
      *a1 = (__int64)&a2[4];
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
  }
  else
  {
    *a1 = (__int64)a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  }
  return a1;
}
