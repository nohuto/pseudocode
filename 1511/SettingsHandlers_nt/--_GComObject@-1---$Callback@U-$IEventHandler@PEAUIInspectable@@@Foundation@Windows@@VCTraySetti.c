/*
 * XREFs of ??_GComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@12@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8456@EAAJPEAUIInspectable@@1@Z@Z@UEAAPEAXI@Z @ 0x180265860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ @ 0x1800D2F84 (--1-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAA@XZ.c)
 */

__int64 __fastcall `Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,IInspectable *>'::`2'::ComObject::`scalar deleting destructor'(
        __int64 a1)
{
  void *v2; // rcx
  char v3; // dl

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::~ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return a1;
}
