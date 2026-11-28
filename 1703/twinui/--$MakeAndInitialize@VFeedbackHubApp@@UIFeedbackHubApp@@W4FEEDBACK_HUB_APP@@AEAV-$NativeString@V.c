/*
 * XREFs of ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180285CF0
 * Callers:
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180285E00 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_180285E00.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectArray@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038F40 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UITemporaryAppVisualArray@@UIObjectA.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0FeedbackHubApp@@QEAA@XZ @ 0x180286250 (--0FeedbackHubApp@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z @ 0x180286640 (-Attach@-$ComPtr@VFeedbackHubApp@@@WRL@Microsoft@@QEAAXPEAVFeedbackHubApp@@@Z.c)
 *     ?RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z @ 0x180288080 (-RuntimeClassInitialize@FeedbackHubApp@@QEAAJW4FEEDBACK_HUB_APP@@PEBG111@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
        FeedbackHubApp **ppvObject,
        FEEDBACK_HUB_APP *arg1,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg2,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg3,
        wchar_t *arg4,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg5)
{
  FeedbackHubApp *ptr; // rbx
  FeedbackHubApp *v11; // rax
  int v12; // edi
  FeedbackHubApp *v13; // rax
  const _GUID *v14; // rcx
  Microsoft::WRL::ComPtr<FeedbackHubApp> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  ptr = 0LL;
  object.ptr_ = 0LL;
  v11 = (FeedbackHubApp *)operator new(0x40uLL, &std::nothrow);
  if ( v11 )
  {
    FeedbackHubApp::FeedbackHubApp(v11);
    Microsoft::WRL::ComPtr<FeedbackHubApp>::Attach(&object, v13);
    ptr = object.ptr_;
    v12 = FeedbackHubApp::RuntimeClassInitialize(
            object.ptr_,
            *arg1,
            arg2->_pszStringData,
            arg3->_pszStringData,
            arg4,
            arg5->_pszStringData);
    if ( v12 >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *ppvObject = ptr;
        ptr->AddRef(ptr);
        v12 = 0;
      }
      else if ( InlineIsEqualGUID(v14, v14) )
      {
        *ppvObject = ptr;
        v12 = 0;
        ptr->AddRef(ptr);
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
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITemporaryAppVisualArray,IObjectArray,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  return (unsigned int)v12;
}
