/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18026E5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD460 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x18026B0BC (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DBA0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x18026E19C (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x18026E3B8 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@C.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        IObjectArray **result)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  Windows::Internal::Feedback::IFeedbackBroker *ptr; // rbx
  HRESULT v7; // eax
  PublicShellFeedbackBroker *v8; // rcx
  unsigned int m_size; // r14d
  unsigned int i; // edi
  HRESULT v12; // eax
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IObjectCollection> spCollection; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IFeedbackHubApp> spItem; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *> > legacyWin32Apps; // [rsp+30h] [rbp-50h] BYREF
  HRESULT hrIteration; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+40h] [rbp-40h] BYREF
  wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *> > v20; // [rsp+48h] [rbp-38h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  broker.ptr_ = 0LL;
  spCollection.ptr_ = 0LL;
  legacyWin32Apps.ptr_ = 0LL;
  if ( result )
  {
    *result = 0LL;
    *(_QWORD *)&v20.m_resultStorage = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&v20,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
           *(HSTRING__ **)&v20.m_resultStorage,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&broker);
    v3 = v4;
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&spCollection.ptr_);
      v3 = v4;
      if ( v4 >= 0 )
      {
        ptr = broker.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&legacyWin32Apps);
        v4 = ptr->get_InstalledWin32Applications(ptr, &legacyWin32Apps.ptr_);
        v3 = v4;
        if ( v4 >= 0 )
        {
          hrIteration = 0;
          v20.m_resultStorage = 0;
          v20.m_currentElement.ptr_ = 0LL;
          v20.m_result = &hrIteration;
          v20.m_v = legacyWin32Apps.ptr_;
          v7 = legacyWin32Apps.ptr_->get_Size(legacyWin32Apps.ptr_, &v20.m_size);
          *v20.m_result = v7;
          wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
            &v20,
            0);
          m_size = v20.m_size;
          for ( i = 0;
                *v20.m_result >= 0 && i != m_size;
                wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
                  &v20,
                  i) )
          {
            spItem.ptr_ = 0LL;
            v12 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v8, v20.m_currentElement.ptr_, &spItem.ptr_);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 138;
              goto LABEL_20;
            }
            v12 = spCollection.ptr_->AddObject(spCollection.ptr_, spItem.ptr_);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 139;
LABEL_20:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v13,
                "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                v12);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v20.m_currentElement);
              goto LABEL_25;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
            ++i;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v20.m_currentElement);
          v4 = spCollection.ptr_->QueryInterface(
                 spCollection.ptr_,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 (void **)result);
          v3 = v4;
          if ( v4 >= 0 )
          {
            v3 = 0;
            goto LABEL_25;
          }
          v5 = 142;
        }
        else
        {
          v5 = 130;
        }
      }
      else
      {
        v5 = 129;
      }
    }
    else
    {
      v5 = 127;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      v4);
  }
  else
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Au,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      -2147024809);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&legacyWin32Apps);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&spCollection);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&broker);
  return v3;
}
