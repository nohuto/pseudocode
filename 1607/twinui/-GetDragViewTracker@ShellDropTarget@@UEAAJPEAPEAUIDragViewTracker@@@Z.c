/*
 * XREFs of ?GetDragViewTracker@ShellDropTarget@@UEAAJPEAPEAUIDragViewTracker@@@Z @ 0x180183BD0
 * Callers:
 *     ?DelayedInitialization@CAppViewManager@@UEAAXXZ @ 0x1800C2730 (-DelayedInitialization@CAppViewManager@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragViewTracker@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183F60 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDragViewTracker@@U-$InterfaceList@VFtmBase@WRL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellDropTarget::GetDragViewTracker(ShellDropTarget *this, struct IDragViewTracker **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IDragViewTracker **); // rcx
  __int64 (__fastcall *v3)(_QWORD, GUID *, struct IDragViewTracker **); // rax
  int Interface; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IDragViewTracker **))*((_QWORD *)this + 8);
  v3 = **v2;
  if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewTracker,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v2,
                  &GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a,
                  a2);
  else
    Interface = v3(v2, &GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a, a2);
  v5 = Interface;
  if ( Interface >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
    (const char *)(unsigned int)Interface);
  return v5;
}
