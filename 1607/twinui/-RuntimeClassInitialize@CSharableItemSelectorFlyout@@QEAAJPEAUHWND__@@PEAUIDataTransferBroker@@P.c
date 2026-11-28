/*
 * XREFs of ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1804FB7BC
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1804F6C08 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::RuntimeClassInitialize(
        CSharableItemSelectorFlyout *this,
        HWND a2,
        struct IDataTransferBroker *a3,
        struct IShellTaskScheduler *a4,
        struct ISharableItemSelectorFlyoutCallback *a5)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  struct ISharableItemSelectorFlyoutCallback *v9; // rsi
  __int64 v10; // rcx
  struct IShellTaskScheduler *v12; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 3) = a2;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 4, (__int64)a3);
  v7 = 0;
  if ( *((struct IShellTaskScheduler **)this + 5) != a4 )
  {
    v12 = a4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v12);
    v8 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = a5;
  if ( *((struct ISharableItemSelectorFlyoutCallback **)this + 6) != a5 )
  {
    if ( a5 )
      (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)a5 + 8LL))(a5);
    v10 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !*((_QWORD *)this + 3) || !*((_QWORD *)this + 4) || !*((_QWORD *)this + 5) || !*((_QWORD *)this + 6) )
    return (unsigned int)-2147024809;
  return v7;
}
