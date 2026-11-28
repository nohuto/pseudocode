/*
 * XREFs of ??_ETrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800CA4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345@V2345@V2345@@WRL@Microsoft@@UEAA@XZ @ 0x1800F5EB4 (--1-$RuntimeClass@UIInspectable@@VNil@Details@WRL@Microsoft@@V2345@V2345@V2345@V2345@V2345@V2345.c)
 */

SystemSettings::NotificationsDataModel::TrayScaInfo *__fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::`vector deleting destructor'(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        char a2)
{
  HICON v4; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = (HICON)*((_QWORD *)this + 8);
  if ( v4 )
  {
    DestroyIcon(v4);
    *((_QWORD *)this + 8) = 0LL;
  }
  Microsoft::WRL::RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<IInspectable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
