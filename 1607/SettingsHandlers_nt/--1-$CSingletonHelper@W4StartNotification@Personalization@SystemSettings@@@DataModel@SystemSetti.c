/*
 * XREFs of ??1?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800182C4
 * Callers:
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__ @ 0x1800477A0 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_StartSingleton__.c)
 *     ??_G?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A6C60 (--_G-$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSett.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::~CSingletonHelper<enum SystemSettings::Personalization::StartNotification>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
