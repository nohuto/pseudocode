/*
 * XREFs of ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801E641C
 * Callers:
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x1801980E8 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z @ 0x18019B350 (-_UpdateWaterlineCaptionMessage@COperationStatusTileRateChart@@AEAAJN@Z.c)
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801F0FD4 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x1801F1DB0 (-_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z.c)
 *     ?_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802B3AA8 (-_SetModeCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x1802B3F1C (-_SetStateCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1802B4AF4 (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1802B5298 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1802B5924 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x18035B394 (-GetTimeRemainingText@@YAJ_KPEAGI@Z.c)
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18035CE08 (-_ChangeHeader@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x18035DF78 (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18035FA88 (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x18035FE08 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1803602F4 (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z @ 0x1803701D0 (-Initialize@CByValueOperationInterrupt@@IEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x1803E3FE4 (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int _FormatMessageFromId(UINT uID, LPWSTR lpBuffer, DWORD a3, ...)
{
  int result; // eax
  va_list Arguments; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF
  va_list va; // [rsp+298h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( LoadStringW(g_hinst, uID, Buffer, 260) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, Buffer, 0, 0, lpBuffer, a3, &Arguments) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
