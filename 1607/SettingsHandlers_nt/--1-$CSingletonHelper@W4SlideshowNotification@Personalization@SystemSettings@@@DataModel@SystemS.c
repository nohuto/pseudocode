/*
 * XREFs of ??1?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A5BC8
 * Callers:
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180015CA0 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::_CSlideshowSingleton_::_1_::dtor$0 @ 0x180015D44 (_SystemSettings--Personalization--CSlideshowSingleton--_CSlideshowSingleton_--_1_--dtor$0.c)
 *     ??_E?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5C90 (--_E-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@System.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::~CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
