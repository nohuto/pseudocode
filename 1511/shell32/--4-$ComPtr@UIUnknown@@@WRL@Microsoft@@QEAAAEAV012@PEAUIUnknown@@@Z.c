/*
 * XREFs of ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800B65C8
 * Callers:
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x1800091AC (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x180029630 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18014CD70 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803CDE24 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1803D2D20 (-SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x1803E9190 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x180495608 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804F0AF0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180542FF4 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSafeServiceSite **__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=(CSafeServiceSite **a1, CSafeServiceSite *a2)
{
  CSafeServiceSite *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  return a1;
}
