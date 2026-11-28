/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18038A000
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x180386A44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Detail_ea_180386A44.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180389650 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180389BC0 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180389DD8 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@C.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  PublicShellFeedbackBroker *v9; // rcx
  int v10; // r14d
  unsigned int i; // edi
  int v12; // eax
  __int64 v13; // rdx
  struct IFeedbackHubApp *v15; // [rsp+20h] [rbp-60h] BYREF
  void *v16; // [rsp+28h] [rbp-58h] BYREF
  CEnumerableObjectCollection *v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+38h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h]
  struct Windows::Internal::Feedback::IFeedbackItem *v22; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v19 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Feedback.FeedbackBroker",
      0x29u,
      0x28u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
           v21,
           &v19);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(&v17);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v7 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        v6 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v7 + 56LL))(v7, &v16);
        v3 = v6;
        if ( v6 >= 0 )
        {
          v18 = 0;
          LODWORD(v21) = 0;
          v22 = 0LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v18;
          hstringHeader.Reserved.Reserved1 = v16;
          v8 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v16 + 56LL))(
                 v16,
                 &hstringHeader.Reserved.Reserved2[8]);
          **(_DWORD **)&hstringHeader.Reserved.Reserved2[16] = v8;
          wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
            &hstringHeader,
            0LL);
          v10 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
          for ( i = 0;
                (int)**(_DWORD **)&hstringHeader.Reserved.Reserved2[16] >= 0 && i != v10;
                wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::GetAtCurrent(
                  &hstringHeader,
                  i) )
          {
            v15 = 0LL;
            v12 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v9, v22, &v15);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 115LL;
              goto LABEL_17;
            }
            v12 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IFeedbackHubApp *))(*(_QWORD *)v17 + 40LL))(
                    v17,
                    v15);
            v3 = v12;
            if ( v12 < 0 )
            {
              v13 = 116LL;
LABEL_17:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v13,
                (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                (const char *)(unsigned int)v12);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              goto LABEL_23;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            ++i;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          v6 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v17)(
                 v17,
                 &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                 a2);
          v3 = v6;
          if ( v6 >= 0 )
          {
            v3 = 0;
            goto LABEL_23;
          }
          v4 = 119LL;
        }
        else
        {
          v4 = 107LL;
        }
      }
      else
      {
        v4 = 106LL;
      }
    }
    else
    {
      v4 = 104LL;
    }
    v5 = (unsigned int)v6;
  }
  else
  {
    v3 = -2147024809;
    v4 = 99LL;
    v5 = 2147942487LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v5);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v3;
}
