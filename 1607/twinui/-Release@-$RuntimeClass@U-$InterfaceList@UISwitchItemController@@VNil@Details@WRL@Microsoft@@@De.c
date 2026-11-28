/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013C890
 * Callers:
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800A7840 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800AE770 (-SetController@SwitchItemThumbnailElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ??$MakeAndInitialize@VCGridTelemetryController@@UISwitchItemController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAU3@@Z @ 0x18013C3A0 (--$MakeAndInitialize@VCGridTelemetryController@@UISwitchItemController@@AEAPEAUIWeakReference@We.c)
 *     ??$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAU3@@Z @ 0x18013C488 (--$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_ECAsyncSwitchItemController@@UEAAPEAXI@Z @ 0x18013CAD0 (--_ECAsyncSwitchItemController@@UEAAPEAXI@Z.c)
 *     ??_GCGridTelemetryController@@UEAAPEAXI@Z @ 0x18013CB20 (--_GCGridTelemetryController@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  CGridTelemetryController *v3; // r10
  void *(__fastcall *v4)(CAsyncSwitchItemController *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(CAsyncSwitchItemController *__hidden, unsigned int))(*(_QWORD *)v3 + 120LL);
      v5 = v2 + 1;
      if ( v4 == CGridTelemetryController::`scalar deleting destructor' )
      {
        CGridTelemetryController::`scalar deleting destructor'(v3, v5);
      }
      else if ( v4 == CAsyncSwitchItemController::`vector deleting destructor' )
      {
        CAsyncSwitchItemController::`vector deleting destructor'(v3, v5);
      }
      else
      {
        v4(v3, v5);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
