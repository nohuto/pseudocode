/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180029230
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::CorpDeviceNotification_::Unregister_::_1_::dtor$1 @ 0x18004A18B (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--CorpDeviceN_ea_18004A18B.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::BatteryUsageCategory_::Unregister_::_1_::dtor$1 @ 0x18005F13A (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Batter_ea_18005F13A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_VPNSettingNotificationItem_&___ptr64_::Unregister_::_1_::dtor$1 @ 0x1800681BE (_SystemSettings--DataModel--CSingletonHelper_VPNSettingNotificationItem_-___ptr64_-_ea_1800681BE.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::InternetSharingCallbackType_::Unregister_::_1_::dtor$1 @ 0x180076C03 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Intern_ea_180076C03.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnEventData_::Unregister_::_1_::dtor$1 @ 0x18008089A (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnEventDat_ea_18008089A.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::Unregister_::_1_::dtor$1 @ 0x180080AAA (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--MbnSimPinEv_ea_180080AAA.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::Unregister_::_1_::dtor$1 @ 0x1800E41CE (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--Unregister_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SInputMethodNotification_&___ptr64_::Unregister_::_1_::dtor$1 @ 0x18010307E (_SystemSettings--DataModel--CSingletonHelper_SInputMethodNotification_-___ptr64_--U_ea_18010307E.c)
 *     _SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::Unregister_::_1_::dtor$1 @ 0x18010328E (_SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___p_ea_18010328E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::Unregister_::_1_::dtor$1 @ 0x18010349E (_SystemSettings--DataModel--CSingletonHelper_LanguageFeaturesOnDemandNotificationDa_ea_18010349E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::BackgroundNotification_::Unregister_::_1_::dtor$1 @ 0x180154DD2 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_180154DD2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::Unregister_::_1_::dtor$1 @ 0x18015CBB2 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_18015CBB2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::LockScreenNotification_::Unregister_::_1_::dtor$1 @ 0x18015EA92 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_18015EA92.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::SlideshowNotification_::Unregister_::_1_::dtor$1 @ 0x180162562 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_180162562.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::StartNotification_::Unregister_::_1_::dtor$1 @ 0x180170902 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_180170902.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::Unregister_::_1_::dtor$1 @ 0x1801A5462 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotifi_ea_1801A5462.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::Unregister_::_1_::dtor$1 @ 0x1801CBB32 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Accoun_ea_1801CBB32.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
