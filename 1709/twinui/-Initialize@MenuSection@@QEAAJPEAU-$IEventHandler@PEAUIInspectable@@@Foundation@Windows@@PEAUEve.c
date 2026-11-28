/*
 * XREFs of ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18029D238
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18029B848 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x180257C2C (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 *     ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1802936F4 (--$CreateAgileHelper@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Micros.c)
 */

__int64 __fastcall MenuSection::Initialize(
        MenuSection *this,
        Windows::Foundation::IEventHandler<IInspectable *> *handler,
        EventRegistrationToken *token)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+38h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0x31u,
    "Initialize Menu Section");
  if ( handler )
  {
    v8.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v6 = Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<IInspectable *>>(
           handler,
           (Windows::Foundation::IEventHandler<IInspectable *> **)&v8);
    if ( v6 >= 0 )
    {
      if ( v8.ptr_ )
        v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_invokedEvent,
               (CPenWorkspaceExperienceManager *)v8.ptr_,
               handler->Invoke,
               token);
      else
        v6 = -2147024809;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
