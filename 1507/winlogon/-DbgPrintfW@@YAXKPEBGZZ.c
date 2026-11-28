/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140008D50 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140008E90 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x140008F14 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?EasEngineUninitialize@@YAJXZ @ 0x14000FFF8 (-EasEngineUninitialize@@YAJXZ.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140055430 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140055600 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     sub_140055794 @ 0x140055794 (sub_140055794.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140055AFC (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     sub_140055BD8 @ 0x140055BD8 (sub_140055BD8.c)
 *     sub_140055D64 @ 0x140055D64 (sub_140055D64.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140055FE8 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400565A0 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     sub_140056888 @ 0x140056888 (sub_140056888.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x140056B30 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x140056D90 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x1400576D0 (-_Initialize@InProcEncryptHandle@@EEAAJXZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x14005786C (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x14005790C (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x140057A88 (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140057B74 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140057CDC (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x140057E6C (-ValidateSigning@@YAKPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1400553A8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  wchar_t Buffer; // [rsp+20h] [rbp-428h] BYREF
  _BYTE v5[1022]; // [rsp+22h] [rbp-426h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    Buffer = 0;
    memset_0(v5, 0, sizeof(v5));
    if ( (int)StringCchVPrintfW(&Buffer, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, &Buffer);
    }
  }
}
