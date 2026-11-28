/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2134
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1FA0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1800B26D0 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057230 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x1800B21D0 (--$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDragViewTracker@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDragViewTracker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2290 (-Release@-$RuntimeClass@U-$InterfaceList@UIDragViewTracker@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(DragViewTracker *ppv, Microsoft::WRL::FtmBase **riid)
{
  DragViewTracker *ptr; // rbx
  const _GUID *v4; // rcx
  const _GUID *v5; // r9
  const _GUID *v6; // rdx
  HRESULT CanCastTo; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<DragViewTracker> spDragViewTracker; // [rsp+30h] [rbp+8h] BYREF

  spDragViewTracker.ptr_ = ppv;
  *riid = 0LL;
  Microsoft::WRL::Details::Make<DragViewTracker>(&spDragViewTracker);
  ptr = spDragViewTracker.ptr_;
  if ( !spDragViewTracker.ptr_ )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0xACu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147024882);
    return (unsigned int)CanCastTo;
  }
  *riid = 0LL;
  if ( InlineIsEqualGUID(&GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *riid = (Microsoft::WRL::FtmBase *)ptr;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v4, v5) )
  {
    *riid = (Microsoft::WRL::FtmBase *)ptr;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                  v6,
                  riid);
    if ( CanCastTo < 0 )
      goto LABEL_6;
  }
  (*riid)->AddRef(*riid);
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xADu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", CanCastTo);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
