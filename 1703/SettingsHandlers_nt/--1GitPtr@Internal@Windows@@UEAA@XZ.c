/*
 * XREFs of ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x18005CA70
 * Callers:
 *     _Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_IInspectable_____ptr64__Windows::Internal::GitPtr_2_::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_IInspectable_____ptr64__Windows::Internal::GitPtr_2__::_1_::dtor$1 @ 0x18005AC7A (_Windows--Internal--Details--GitInvokeHelper_Windows--Foundation--Collections--Vect_ea_18005AC7A.c)
 *     _Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Internal::GitPtr_2_::GitInvokeHelper_Windows::Foundation::Collections::VectorChangedEventHandler_SystemSettings::DataModel::ISettingItem_____ptr64__Windows::Internal::GitPtr_2__::_1_::dtor$1 @ 0x18005AD2A (_Windows--Internal--Details--GitInvokeHelper_Windows--Foundation--Collections--Vect_ea_18005AD2A.c)
 *     ??_E?$GitInvokeHelper@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E1AF0 (--_E-$GitInvokeHelper@U-$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Window.c)
 *     ??_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180261120 (--_ECAppInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802611F0 (--_GCExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18006B240 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::GitPtr::~GitPtr(Windows::Internal::GitPtr *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
  if ( !v1 )
    Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(this);
}
