/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180183CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180184018 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1801841C0 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ @ 0x1801842E4 (-InternalRelease@-$ComPtr@UIDragViewEventSource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDragViewEventSource@@U?$InterfaceList@UIDropOperationTargetPriv@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184440 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDragViewEventSource@@U-$InterfaceList@UIDropOp.c)
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801844B4 (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  struct IDragViewEventHandler **v4; // rdi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  const struct _GUID *v8; // rcx
  int Instance; // eax
  __int64 (__fastcall *v10)(DragViewEventSource *__hidden, struct IDragViewEventHandler *); // rax
  struct IDragViewEventHandler *v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(DragViewEventSource *, GUID *, char *); // rax
  char *v15; // r8
  int Interface; // eax
  const struct _GUID *v17; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DragViewEventSource *v22; // [rsp+50h] [rbp+8h] BYREF

  v4 = (struct IDragViewEventHandler **)((char *)this + 120);
  v5 = *((_QWORD *)this + 15);
  if ( v5 )
  {
    *v4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IDragViewEventHandler **))a2->QueryService)(
         a2,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&v22);
  Instance = DragViewEventSource_CreateInstance(v8, (void **)&v22);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v19 = 63LL;
LABEL_26:
    v20 = (unsigned int)Instance;
    goto LABEL_27;
  }
  v10 = *(__int64 (__fastcall **)(DragViewEventSource *__hidden, struct IDragViewEventHandler *))(*(_QWORD *)v22 + 24LL);
  v11 = *v4;
  if ( v10 == DragViewEventSource::Initialize )
    v12 = DragViewEventSource::Initialize(v22, v11);
  else
    v12 = v10(v22, v11);
  v7 = v12;
  if ( v12 < 0 )
  {
    v20 = (unsigned int)v12;
    v19 = 64LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)v20);
    goto LABEL_17;
  }
  v13 = *((_QWORD *)this + 13);
  if ( v13 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = **(__int64 (__fastcall ***)(DragViewEventSource *, GUID *, char *))v22;
  v15 = (char *)this + 104;
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewEventSource,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDragViewEventSource,Microsoft::WRL::Details::InterfaceList<IDropOperationTargetPriv,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  v22,
                  &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4,
                  v15);
  else
    Interface = v14(v22, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4, v15);
  v7 = Interface;
  if ( Interface < 0 )
  {
    v20 = (unsigned int)Interface;
    v19 = 65LL;
    goto LABEL_27;
  }
  v17 = (const struct _GUID *)*((_QWORD *)this + 14);
  if ( v17 )
  {
    *((_QWORD *)this + 14) = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v17->Data1 + 16LL))(v17);
  }
  Instance = DragViewTracker_CreateInstance(v17, (void **)this + 14);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v19 = 67LL;
    goto LABEL_26;
  }
  v7 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IDragViewEventSource>::InternalRelease(&v22);
  return v7;
}
