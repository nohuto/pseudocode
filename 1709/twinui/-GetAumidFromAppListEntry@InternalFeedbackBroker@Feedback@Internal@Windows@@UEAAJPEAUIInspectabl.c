/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x180268A30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1802695C0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        IInspectable *appListEntry,
        HSTRING__ **value)
{
  HRESULT HasPackageQueryCapability; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edx
  Windows::ApplicationModel::Core::Internal::IAppListEntryInternal *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::Internal::IAppListEntryInternal> spAppListEntry; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+28h] [rbp-8h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+58h] [rbp+28h] BYREF

  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability();
  v6 = HasPackageQueryCapability;
  if ( HasPackageQueryCapability < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x73u,
      "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      HasPackageQueryCapability);
    return v6;
  }
  if ( value )
    *value = 0LL;
  if ( appListEntry && value )
  {
    spUnknown.ptr_ = appListEntry;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spUnknown);
    spAppListEntry.ptr_ = 0LL;
    aumid.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListEntry);
    v8 = appListEntry->QueryInterface(
           appListEntry,
           &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
           (void **)&spAppListEntry);
    v6 = v8;
    if ( v8 >= 0 )
    {
      ptr = spAppListEntry.ptr_;
      WindowsDeleteString(aumid.hstr_);
      aumid.hstr_ = 0LL;
      v8 = ptr->get_ApplicationUserModelId(ptr, &aumid.hstr_);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v8 = WindowsDuplicateString(aumid.hstr_, value);
        v6 = v8;
        if ( v8 >= 0 )
        {
          v6 = 0;
          goto LABEL_16;
        }
        v9 = 133;
      }
      else
      {
        v9 = 132;
      }
    }
    else
    {
      v9 = 131;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", v8);
LABEL_16:
    WindowsDeleteString(aumid.hstr_);
    aumid.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListEntry);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
    return v6;
  }
  return 2147942487LL;
}
