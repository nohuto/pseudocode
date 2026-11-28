/*
 * XREFs of ??1?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18013A400
 * Callers:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180016BF4 (--1CInputMethodsData@@UEAA@XZ.c)
 *     _CInputMethodsData::_CInputMethodsData_::_1_::dtor$0 @ 0x180016C5D (_CInputMethodsData--_CInputMethodsData_--_1_--dtor$0.c)
 *     ??_G?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A4D0 (--_G-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x18013A510 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     _CInputMethodsData::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18013A597 (_CInputMethodsData--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180062BF0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x180062C1C (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::~CSingletonHelper<SInputMethodNotification &>(
        __int64 a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::`vftable';
  SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 16));
}
