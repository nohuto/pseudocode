/*
 * XREFs of ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18038A240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180032FC4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B358 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x180386A44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@@Detail_ea_180386A44.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180389650 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180389BC0 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetRunningApps(PublicShellFeedbackBroker *this, struct IObjectArray **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rdi
  CEnumerableObjectCollection *v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  HRESULT v12; // eax
  __int64 v13; // r8
  __int64 v14; // rbx
  PublicShellFeedbackBroker *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned int v19; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+40h] [rbp-31h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v21; // [rsp+48h] [rbp-29h] BYREF
  CEnumerableObjectCollection *v22; // [rsp+50h] [rbp-21h] BYREF
  CEnumerableObjectCollection *v23; // [rsp+58h] [rbp-19h] BYREF
  struct IFeedbackHubApp *v24; // [rsp+60h] [rbp-11h] BYREF
  HSTRING string; // [rsp+68h] [rbp-9h] BYREF
  __int64 v26; // [rsp+70h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+7h] BYREF
  int v28; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+88h] [rbp+17h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v29 = 0LL;
  ppv = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v19 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 50LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_42;
  }
  v6 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 96LL))(
         v6,
         &IID_IFeedbackHubAppInfo,
         &GUID_06c1d185_6035_4728_81d9_ee4bd2bea71a,
         &v26);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 51LL;
    goto LABEL_29;
  }
  v7 = v26;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  v3 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v7 + 24LL))(v7, &v23);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 52LL;
    goto LABEL_29;
  }
  v31 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         v31,
         &v29);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 56LL;
    goto LABEL_29;
  }
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection>(&v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 58LL;
    goto LABEL_29;
  }
  v3 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v19);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 59LL;
    goto LABEL_29;
  }
  v8 = 0LL;
  if ( !v19 )
  {
LABEL_27:
    v3 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v22)(
           v22,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_42;
    }
    v5 = 88LL;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v9 = v23;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
            v9,
            (unsigned int)v8,
            &GUID_abb07809_a867_4c65_9598_8b8f9d5e88d6,
            &v20);
    v4 = v10;
    if ( v10 < 0 )
      break;
    v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 24LL))(v20, &v28);
    v4 = v10;
    if ( v10 < 0 )
    {
      v17 = 66LL;
      goto LABEL_39;
    }
    if ( v28 )
    {
      v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v20);
      v4 = v10;
      if ( v10 < 0 )
      {
        v17 = 84LL;
        goto LABEL_39;
      }
    }
    else
    {
      v11 = v20;
      string = 0LL;
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      v21 = 0LL;
      v24 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
      v12 = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 56LL))(v11, &hstringHeader);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 75LL;
        goto LABEL_35;
      }
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)hstringHeader.Reserved.Reserved1 + v13) );
      v12 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)hstringHeader.Reserved.Reserved1, v13);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 76LL;
        goto LABEL_35;
      }
      v14 = v29;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v12 = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Internal::Feedback::IFeedbackItem **))(*(_QWORD *)v14 + 64LL))(
              v14,
              string,
              &v21);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 78LL;
        goto LABEL_35;
      }
      v12 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v15, v21, &v24);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 79LL;
        goto LABEL_35;
      }
      v12 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IFeedbackHubApp *))(*(_QWORD *)v22 + 40LL))(
              v22,
              v24);
      v4 = v12;
      if ( v12 < 0 )
      {
        v16 = 80LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        WindowsDeleteString(string);
        goto LABEL_40;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( ++v8 >= (unsigned __int64)v19 )
      goto LABEL_27;
  }
  v17 = 65LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)(unsigned int)v10);
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_42:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v4;
}
