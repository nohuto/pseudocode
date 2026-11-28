/*
 * XREFs of ??$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x1800B21D0
 * Callers:
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2134 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDragViewTracker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2290 (-Release@-$RuntimeClass@U-$InterfaceList@UIDragViewTracker@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     ??0DragViewTracker@@QEAA@XZ @ 0x1800B22E4 (--0DragViewTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<DragViewTracker> *__fastcall Microsoft::WRL::Details::Make<DragViewTracker>(
        Microsoft::WRL::ComPtr<DragViewTracker> *result)
{
  DragViewTracker *v2; // rax
  DragViewTracker *v3; // rax
  DragViewTracker *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (DragViewTracker *)operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    DragViewTracker::DragViewTracker(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
