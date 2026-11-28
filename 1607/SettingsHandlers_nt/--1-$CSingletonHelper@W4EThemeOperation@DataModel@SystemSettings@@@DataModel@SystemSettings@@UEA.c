/*
 * XREFs of ??1?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18005E474
 * Callers:
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180016B7C (--1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_G?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005E970 (--_G-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005EB80 (--_GCHighContrastHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::~CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((SystemSettings::DataModel::AutoMTAUsageCookie *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 136);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1 + 16);
}
