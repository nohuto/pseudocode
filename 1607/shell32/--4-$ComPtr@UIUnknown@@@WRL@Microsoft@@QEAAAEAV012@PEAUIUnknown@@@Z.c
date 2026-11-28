/*
 * XREFs of ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180030A04
 * Callers:
 *     ?RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4TaskOptions@34@KKPEAUIComPoolTask@34@@Z @ 0x18001201C (-RuntimeClassInitialize@CDelayedTask@ComTaskPool@Internal@Windows@@QEAAJW4TaskApartment@34@W4Tas.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x1800308F0 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x1801436B0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z @ 0x1803F3390 (-AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z.c)
 *     ?SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1803F80E0 (-SetSite@CObservableItemCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z @ 0x18040E5C0 (-OnCompleteWithResult@CNestableFilePlaceholderCallback@@UEAAJJPEAUIUnknown@@@Z.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18049E698 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x18050E7D0 (-_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CSafeServiceSite **__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=(CSafeServiceSite **a1, CSafeServiceSite *a2)
{
  CSafeServiceSite *v4; // rdx
  CSafeServiceSite *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v5);
    v4 = v5;
    v5 = *a1;
    *a1 = v4;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  }
  return a1;
}
