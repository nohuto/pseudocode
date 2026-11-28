/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5D7C
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800A5C40 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x1800A6180 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5EC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??0DragViewTracker@@QEAA@XZ @ 0x1800A5EE0 (--0DragViewTracker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(const _GUID *ppv, Microsoft::WRL::FtmBase **riid)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase> *v3; // rbx
  DragViewTracker *v4; // rax
  DragViewTracker *v5; // rdi
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase> *v6; // rax
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rdx
  HRESULT v10; // edi
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *riid = 0LL;
  v3 = 0LL;
  v4 = (DragViewTracker *)operator new(0x58uLL, &std::nothrow);
  v5 = v4;
  if ( v4 && (memset_0(v4, 0, sizeof(DragViewTracker)), DragViewTracker::DragViewTracker(v5), (v3 = v6) != 0LL) )
  {
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_d14b56bb_6137_487c_9b58_2ca634c0a99a, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *riid = (Microsoft::WRL::FtmBase *)v3;
      v3->AddRef(v3);
      v10 = 0;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v7, v8) )
    {
      *riid = (Microsoft::WRL::FtmBase *)v3;
      v10 = 0;
LABEL_6:
      (*riid)->AddRef(*riid);
      goto LABEL_7;
    }
    v10 = -2147467262;
    if ( (int)Microsoft::WRL::FtmBase::CanCastTo(
                &v3->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>,
                v9,
                riid) >= 0 )
      v10 = 0;
    if ( v10 >= 0 )
      goto LABEL_6;
    v12 = 173;
  }
  else
  {
    v10 = -2147024882;
    v12 = 172;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v10);
LABEL_7:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)v10;
}
