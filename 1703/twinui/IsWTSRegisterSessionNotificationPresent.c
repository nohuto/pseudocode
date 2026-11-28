/*
 * XREFs of IsWTSRegisterSessionNotificationPresent @ 0x180122050
 * Callers:
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003EB60 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageN.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180126380 (ApiSetQueryApiSetPresence_0.c)
 */

unsigned __int8 __fastcall IsWTSRegisterSessionNotificationPresent()
{
  unsigned __int8 result; // al
  unsigned __int8 Present; // [rsp+30h] [rbp+8h] BYREF

  if ( ApiSetExists_ext_ms_win_session_wtsapi32_l1_1_0 == 1 )
    return 1;
  if ( ApiSetExists_ext_ms_win_session_wtsapi32_l1_1_0 == 2 )
    return 0;
  Present = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(&ApiSetName_ext_ms_win_session_wtsapi32_l1_1_0, &Present) < 0 )
    return 0;
  result = Present;
  ApiSetExists_ext_ms_win_session_wtsapi32_l1_1_0 = 2 - (Present != 0);
  return result;
}
