/*
 * XREFs of ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180299C30
 * Callers:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1802940A0 (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180294270 (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18029446C (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1802961C4 (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180297674 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180297600 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

char __fastcall OpenWithTelemetry::_GeneratePageContextStrings(
        OpenWithTelemetry *this,
        const wchar_t *identifier,
        const _GUID *activityId,
        char *identifierURI,
        unsigned __int64 activityNarrowId,
        char *identifier_0)
{
  char v9; // bl
  OLECHAR activityWideId[40]; // [rsp+40h] [rbp-78h] BYREF

  memset_0(activityWideId, 0, 0x4EuLL);
  StringFromGUID2(activityId, activityWideId, 39);
  v9 = 0;
  if ( (int)StringCchPrintfA(identifierURI, 0x104uLL, "OpenWithDialog:%ws", identifier) >= 0 )
    return WideCharToMultiByte(0xFDE9u, 0, activityWideId, -1, identifier_0, 39, 0LL, 0LL) > 0;
  return v9;
}
