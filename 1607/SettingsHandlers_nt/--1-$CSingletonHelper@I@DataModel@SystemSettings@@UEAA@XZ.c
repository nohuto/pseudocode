/*
 * XREFs of ??1?$CSingletonHelper@I@DataModel@SystemSettings@@UEAA@XZ @ 0x180230384
 * Callers:
 *     ??1CDataLayer@DataModel@SystemSettings@@UEAA@XZ @ 0x180016064 (--1CDataLayer@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDataLayer::CDataLayer_::_1_::dtor$1 @ 0x180045DB1 (_SystemSettings--DataModel--CDataLayer--CDataLayer_--_1_--dtor$1.c)
 *     ??_E?$CSingletonHelper@I@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802304B0 (--_E-$CSingletonHelper@I@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802304F0 (--_ECDataLayer@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<unsigned int>::~CSingletonHelper<unsigned int>(__int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<unsigned int>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
