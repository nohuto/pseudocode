/*
 * XREFs of ??_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$IIterator@PEAU?$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@V5678@V5678@V5678@V5678@V5678@V5678@V5678@V5678@@WRL@Microsoft@@UEAA@XZ @ 0x1800E3144 (--1-$RuntimeClass@U-$IIterator@PEAU-$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windo.c)
 */

SystemSettings::NotificationsDataModel::CTrayAppInfo *__fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  HICON v6; // rcx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayAppInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::PenSettings::EnumerateModernAppsSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  CoTaskMemFree(*((LPVOID *)this + 16));
  v4 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v5);
  v6 = (HICON)*((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = 0LL;
  if ( v6 )
  {
    DestroyIcon(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,unsigned int> *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
