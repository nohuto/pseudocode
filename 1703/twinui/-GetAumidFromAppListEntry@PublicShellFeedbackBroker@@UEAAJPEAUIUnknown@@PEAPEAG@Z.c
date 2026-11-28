/*
 * XREFs of ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180288F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802887F0 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetAumidFromAppListEntry(
        PublicShellFeedbackBroker *this,
        IUnknown *appListEntry,
        wchar_t **value)
{
  unsigned int v5; // edx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Internal::Feedback::IFeedbackBroker *ptr; // rbx
  const wchar_t *StringRawBuffer; // rax
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spInspectable; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> broker; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strAumid; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  spUnknown.ptr_ = appListEntry;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spUnknown);
  spInspectable.ptr_ = 0LL;
  broker.ptr_ = 0LL;
  aumid.hstr_ = 0LL;
  memset(&strAumid, 0, sizeof(strAumid));
  if ( !appListEntry )
  {
    v5 = 143;
LABEL_5:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      -2147024809);
    goto LABEL_16;
  }
  if ( !value )
  {
    v5 = 144;
    goto LABEL_5;
  }
  *value = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v17,
    L"Windows.Internal.Feedback.FeedbackBroker",
    0x29u,
    0x28u);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         v17.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker> >)&broker);
  v6 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
    v7 = appListEntry->QueryInterface(appListEntry, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)&spInspectable);
    v6 = v7;
    if ( v7 >= 0 )
    {
      ptr = broker.ptr_;
      WindowsDeleteString(aumid.hstr_);
      aumid.hstr_ = 0LL;
      v7 = ptr->GetAumidFromAppListEntry(ptr, spInspectable.ptr_, &aumid.hstr_);
      v6 = v7;
      if ( v7 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(aumid.hstr_, 0LL);
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &strAumid,
               StringRawBuffer,
               0xFFFFFFFFFFFFFFFFuLL);
        v6 = v7;
        if ( v7 >= 0 )
        {
          v6 = 0;
          *value = strAumid._pszStringData;
          memset(&strAumid, 0, sizeof(strAumid));
          goto LABEL_16;
        }
        v8 = 154;
      }
      else
      {
        v8 = 152;
      }
    }
    else
    {
      v8 = 151;
    }
  }
  else
  {
    v8 = 149;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    v7);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strAumid);
  WindowsDeleteString(aumid.hstr_);
  aumid.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&broker);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spInspectable);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
  return v6;
}
