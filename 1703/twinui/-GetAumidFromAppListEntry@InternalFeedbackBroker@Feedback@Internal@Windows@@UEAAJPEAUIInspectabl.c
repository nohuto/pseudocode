/*
 * XREFs of ?GetAumidFromAppListEntry@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUIInspectable@@PEAPEAUHSTRING__@@@Z @ 0x180283C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x18008A8C4 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetAumidFromAppListEntry(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        IInspectable *appListEntry,
        HSTRING__ **value)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  Windows::ApplicationModel::Core::Internal::IAppListEntryInternal *ptr; // rbx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::Wrappers::HString aumid; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::Internal::IAppListEntryInternal> spAppListEntry; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+58h] [rbp+38h] BYREF

  if ( value )
    *value = 0LL;
  if ( appListEntry && value )
  {
    spUnknown.ptr_ = appListEntry;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spUnknown);
    spAppListEntry.ptr_ = 0LL;
    aumid.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListEntry);
    v5 = appListEntry->QueryInterface(
           appListEntry,
           &GUID_4c7545fd_63ed_4409_8f55_7170e531b880,
           (void **)&spAppListEntry);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ptr = spAppListEntry.ptr_;
      WindowsDeleteString(aumid.hstr_);
      aumid.hstr_ = 0LL;
      v5 = ptr->get_ApplicationUserModelId(ptr, &aumid.hstr_);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v5 = WindowsDuplicateString(aumid.hstr_, value);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v6 = 0;
          goto LABEL_13;
        }
        v7 = 93;
      }
      else
      {
        v7 = 92;
      }
    }
    else
    {
      v7 = 91;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v7, "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp", v5);
LABEL_13:
    WindowsDeleteString(aumid.hstr_);
    aumid.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppListEntry);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
    return v6;
  }
  return 2147942487LL;
}
