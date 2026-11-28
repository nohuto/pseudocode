/*
 * XREFs of ??1?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@QEAA@XZ @ 0x1800C97C8
 * Callers:
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$0 @ 0x1800CE455 (_CTimeZoneLogicSingleton--_InsertTimeZone_--_1_--dtor$0.c)
 *     _CTimeZoneLogicSingleton::_InsertTimeZone_::_1_::dtor$1 @ 0x1800CE461 (_CTimeZoneLogicSingleton--_InsertTimeZone_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<TIME_ZONE_INFORMATION_EX>::~CAutoMemPtr<TIME_ZONE_INFORMATION_EX>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  operator delete(v2);
}
