/*
 * XREFs of ??$Make@VDragViewEventSource@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewEventSource@@@12@XZ @ 0x1800B236C
 * Callers:
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2570 (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A550 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeView@@.c)
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x1800B2628 (--0DragViewEventSource@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<DragViewEventSource> *__fastcall Microsoft::WRL::Details::Make<DragViewEventSource>(
        Microsoft::WRL::ComPtr<DragViewEventSource> *result)
{
  DragViewEventSource *v2; // rax
  DragViewEventSource *v3; // rax
  DragViewEventSource *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (DragViewEventSource *)operator new(0x68uLL, &std::nothrow);
  if ( v2 )
  {
    DragViewEventSource::DragViewEventSource(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
