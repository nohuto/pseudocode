/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180184018
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180183CA0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1801841C0 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewTracker@@@12@XZ @ 0x180183E70 (--$Make@VDragViewTracker@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDragViewTracker@@@12@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDragViewTracker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180183FC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDragViewTracker@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewTracker *v3; // rbx
  const GUID *v4; // rcx
  const GUID *v5; // r9
  const struct _GUID *v6; // rdx
  int CanCastTo; // edi
  volatile int *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DragViewTracker *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (DragViewTracker *)a1;
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<DragViewTracker>(&v11);
  v3 = v11;
  if ( !v11 )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x8007000ELL);
    return (unsigned int)CanCastTo;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v3;
    (*(void (__fastcall **)(DragViewTracker *))(*(_QWORD *)v3 + 8LL))(v3);
    CanCastTo = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v4, v5) )
  {
    *a2 = v3;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewTracker *)((char *)v3 + 8), v6, a2);
    if ( CanCastTo < 0 )
      goto LABEL_6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)CanCastTo);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (__int64)v3,
    v8);
  return (unsigned int)CanCastTo;
}
