/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x180389840
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x180389970 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEB_ea_180389970.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801962C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0FeedbackHubApp@@QEAA@XZ @ 0x180387188 (--0FeedbackHubApp@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z @ 0x180387544 (-Attach@-$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x180388F30 (-RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
        __int64 *a1,
        int *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  __int64 v6; // rbx
  void *v11; // rax
  int v12; // edi
  volatile int *v13; // rax
  const GUID *v14; // rcx
  volatile int *v15; // rdx
  void *v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v11 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v11;
  if ( v11 )
  {
    v13 = (volatile int *)FeedbackHubApp::FeedbackHubApp((FeedbackHubApp *)v11);
    Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&v18, v13);
    v17 = 0LL;
    v6 = v18;
    v12 = FeedbackHubApp::RuntimeClassInitialize(v18, *a2, *a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v12 = 0;
      }
      else if ( InlineIsEqualGUID(v14, v14) )
      {
        *a1 = v6;
        v12 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
      else
      {
        v12 = -2147467262;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v15);
  return (unsigned int)v12;
}
