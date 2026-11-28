/*
 * XREFs of ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180016378
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__ @ 0x1800476C0 (_dynamic_atexit_destructor_for__g_LanguageFeaturesOnDemandSingleton__.c)
 *     ??_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z @ 0x180134480 (--_ECLanguageFeaturesOnDemandSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x180134170 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLanguageFeaturesOnDemandSingleton::~CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  *(_QWORD *)this = &CLanguageFeaturesOnDemandSingleton::`vftable';
  LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((CLanguageFeaturesOnDemandSingleton *)((char *)this + 184));
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::~CSingletonHelper<LanguageFeaturesOnDemandNotificationData>(this);
}
