/*
 * XREFs of ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x180012E9C
 * Callers:
 *     _SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue_::_2_::_dynamic_atexit_destructor_for__s_formatStrings__ @ 0x180018390 (_SystemSettings--DataModel--CDisplayResolution--_CreateResolutionStringValue_--_2_--_dynamic_ate.c)
 *     ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x180066124 (--_EVPNProviderInfo@@QEAAPEAXI@Z.c)
 *     ??1?$array@V?$task@X@Concurrency@@$04@std@@QEAA@XZ @ 0x180108BD8 (--1-$array@V-$task@X@Concurrency@@$04@std@@QEAA@XZ.c)
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 *     _DeleteIMEHistory_::_1_::dtor$15 @ 0x18010BD50 (_DeleteIMEHistory_--_1_--dtor$15.c)
 *     _SystemSettings::Personalization::BackgroundHistory::BackgroundHistory_::_1_::dtor$1 @ 0x180155D43 (_SystemSettings--Personalization--BackgroundHistory--BackgroundHistory_--_1_--dtor$1.c)
 *     ??1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ @ 0x180155D7C (--1BackgroundHistory@Personalization@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::Personalization::BackgroundHistory::_BackgroundHistory_::_1_::dtor$1 @ 0x180155E0A (_SystemSettings--Personalization--BackgroundHistory--_BackgroundHistory_--_1_--dtor$1.c)
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x180167090 (--_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CDelayLockList::CDelayLockList_::_1_::dtor$1 @ 0x1801F1482 (_SystemSettings--DataModel--CDelayLockList--CDelayLockList_--_1_--dtor$1.c)
 *     ??1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F14F8 (--1CDelayLockList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDelayLockList::_CDelayLockList_::_1_::dtor$1 @ 0x1801F15C7 (_SystemSettings--DataModel--CDelayLockList--_CDelayLockList_--_1_--dtor$1.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z @ 0x180012F0C (-__ArrayUnwind@@YAXPEAX_KHP6AX0@Z@Z.c)
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, int a3, void (__fastcall *a4)(char *))
{
  int v5; // ebx
  char *i; // rdi

  v5 = a3;
  for ( i = &a1[a2 * a3]; --v5 >= 0; a4(i) )
  {
    i -= a2;
    _guard_check_icall_fptr();
  }
}
