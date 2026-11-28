/*
 * XREFs of ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x180245810
 * Callers:
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1802450E0 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActiva.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this,
        HSTRING__ *hstrLabel,
        long double dValue)
{
  Windows::Data::Json::IJsonValueStatics *ptr; // rbx
  __int64 v6; // rdx
  int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> spValue; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->_spJsonValueStatics.ptr_;
  spValue.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValue);
  v7 = ((__int64 (__fastcall *)(Windows::Data::Json::IJsonValueStatics *, __int64, Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValue> *))ptr->CreateNumberValue)(
         ptr,
         v6,
         &spValue);
  if ( v7 >= 0 )
    v7 = this->_spJsonObject.ptr_->SetNamedValue(this->_spJsonObject.ptr_, hstrLabel, spValue.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spValue);
  return (unsigned int)v7;
}
