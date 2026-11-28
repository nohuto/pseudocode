/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5FF4
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A5C40 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x1800A60D4 (--0DragViewEventSource@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource_CreateInstance(const _GUID *ppv, Microsoft::WRL::FtmBase **riid)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *v3; // rbx
  DragViewEventSource *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *v5; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rcx
  HRESULT v9; // edi
  __int64 v11; // r8
  const _GUID *v12; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  v4 = (DragViewEventSource *)operator new(0x78uLL, &std::nothrow);
  if ( v4 && (DragViewEventSource::DragViewEventSource(v4), (v3 = v5) != 0LL) )
  {
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *riid = (Microsoft::WRL::FtmBase *)v3;
      v3->AddRef(v3);
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *riid = (Microsoft::WRL::FtmBase *)v3;
LABEL_6:
      (*riid)->AddRef(*riid);
LABEL_7:
      v9 = 0;
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v8, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4) )
    {
      *riid = (Microsoft::WRL::FtmBase *)v11;
      v9 = 0;
    }
    else
    {
      v9 = -2147467262;
      if ( (int)Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v12, riid) >= 0 )
        v9 = 0;
    }
    if ( v9 >= 0 )
      goto LABEL_6;
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x284u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v9);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x283u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147024882);
  }
LABEL_8:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)v9;
}
