/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801844B4
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180183CA0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BAB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeView@@.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VDragViewEventSource@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDragViewEventSource@@@12@XZ @ 0x1801840BC (--$Make@VDragViewEventSource@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDragViewEventSource@@@12@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource_CreateInstance(const struct _GUID *a1, void **a2)
{
  struct _GUID *v3; // rbx
  const GUID *v4; // rcx
  const GUID *v5; // r9
  const GUID *v6; // rcx
  int CanCastTo; // edi
  volatile int *v8; // rdx
  __int64 v10; // r8
  const struct _GUID *v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const struct _GUID *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  Microsoft::WRL::Details::Make<DragViewEventSource>((__int64 *)&v14);
  v3 = (struct _GUID *)v14;
  if ( !v14 )
  {
    CanCastTo = -2147024882;
    v12 = 643LL;
    goto LABEL_19;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v3;
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v3->Data1 + 8LL))(v3);
    CanCastTo = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v4, v5) )
  {
    *a2 = v3;
  }
  else
  {
    if ( !InlineIsEqualGUID(v6, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4) )
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, a2);
      if ( CanCastTo < 0 )
        goto LABEL_7;
      goto LABEL_6;
    }
    *a2 = (void *)v10;
  }
  CanCastTo = 0;
LABEL_6:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_7:
  if ( CanCastTo >= 0 )
  {
    CanCastTo = 0;
    goto LABEL_9;
  }
  v12 = 644LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)CanCastTo);
LABEL_9:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v3,
      v8);
  return (unsigned int)CanCastTo;
}
