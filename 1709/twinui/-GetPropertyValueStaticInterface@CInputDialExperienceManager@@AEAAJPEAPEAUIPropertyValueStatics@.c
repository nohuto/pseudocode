/*
 * XREFs of ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x180285498
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x1802850D0 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801853E8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180282F88 (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

__int64 __fastcall CInputDialExperienceManager::GetPropertyValueStaticInterface(
        CInputDialExperienceManager *this,
        Windows::Foundation::IPropertyValueStatics **propertyValueStaticInterface)
{
  HSTRING__ **v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  Windows::Foundation::IPropertyValueStatics *ptr; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics> propertyValueFactoryInterface; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IActivationFactory> genericActivationFactoryInterface; // [rsp+28h] [rbp-40h] BYREF
  Windows::Internal::StringReference v11; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *propertyValueStaticInterface = 0LL;
  genericActivationFactoryInterface.ptr_ = 0LL;
  propertyValueFactoryInterface.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v11,
    (const wchar_t (*)[33])RuntimeClass_Windows_Foundation_PropertyValue);
  v4 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
         *v3,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IActivationFactory> >)&genericActivationFactoryInterface);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyValueFactoryInterface);
    v4 = genericActivationFactoryInterface.ptr_->QueryInterface(
           genericActivationFactoryInterface.ptr_,
           &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
           (void **)&propertyValueFactoryInterface);
    v5 = v4;
    if ( v4 >= 0 )
    {
      ptr = propertyValueFactoryInterface.ptr_;
      propertyValueFactoryInterface.ptr_ = 0LL;
      v5 = 0;
      *propertyValueStaticInterface = ptr;
      goto LABEL_7;
    }
    v6 = 639;
  }
  else
  {
    v6 = 636;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v4);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propertyValueFactoryInterface);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&genericActivationFactoryInterface);
  return v5;
}
