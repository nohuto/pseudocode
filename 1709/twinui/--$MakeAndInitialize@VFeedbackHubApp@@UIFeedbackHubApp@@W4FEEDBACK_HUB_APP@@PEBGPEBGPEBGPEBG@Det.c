/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@PEBGPEBGPEBGPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@$$QEAPEBG222@Z @ 0x18026DEBC
 * Callers:
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x18026E19C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0FeedbackHubApp@@QEAA@XZ @ 0x18026B6C8 (--0FeedbackHubApp@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z @ 0x18026BA50 (-Attach@-$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18026CF70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x18026D440 (-RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
        FeedbackHubApp **result,
        FEEDBACK_HUB_APP *<args_0>,
        const wchar_t **<args_1>,
        const wchar_t **<args_2>,
        const wchar_t **<args_3>,
        const wchar_t **<args_4>)
{
  FeedbackHubApp *v10; // rax
  int v11; // edi
  FeedbackHubApp *v12; // rax
  const wchar_t *v13; // r9
  FeedbackHubApp *ptr; // rbx
  const _GUID *v15; // rcx
  Microsoft::WRL::ComPtr<FeedbackHubApp> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (FeedbackHubApp *)operator new(0x40uLL, &std::nothrow);
  if ( v10 )
  {
    FeedbackHubApp::FeedbackHubApp(v10);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&object, v12);
    v13 = *<args_2>;
    ptr = object.ptr_;
    v11 = FeedbackHubApp::RuntimeClassInitialize(
            object.ptr_,
            *<args_0>,
            *<args_1>,
            v13,
            (wchar_t *)*<args_3>,
            (wchar_t *)*<args_4>);
    if ( v11 >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *result = ptr;
        ptr->AddRef(ptr);
        v11 = 0;
      }
      else if ( InlineIsEqualGUID(v15, v15) )
      {
        *result = ptr;
        v11 = 0;
        ptr->AddRef(ptr);
      }
      else
      {
        v11 = -2147467262;
      }
    }
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITemporaryAppVisual> *)ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
