/*
 * XREFs of ??$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x180183E70
 * Callers:
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180184018 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0DragViewTracker@@QEAA@XZ @ 0x180183EC8 (--0DragViewTracker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDragViewTracker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180183FC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDragViewTracker@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

DragViewTracker **__fastcall Microsoft::WRL::Details::Make<DragViewTracker>(DragViewTracker **a1)
{
  DragViewTracker *v2; // rax
  DragViewTracker *v3; // rdi

  *a1 = 0LL;
  v2 = (DragViewTracker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = DragViewTracker::DragViewTracker(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v3;
  }
  return a1;
}
