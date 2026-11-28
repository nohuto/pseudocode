/*
 * XREFs of ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x18049D77C
 * Callers:
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D0C4 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1804A26A8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ComputeNotificationDuration(const NotificationDurationType notificationDurationMode)
{
  int v1; // edi
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int ulMessageDuration; // [rsp+30h] [rbp+8h] BYREF

  if ( notificationDurationMode )
  {
    if ( notificationDurationMode == MtcUIOff )
    {
      v1 = 3000;
      v2 = 2000;
    }
    else
    {
      v1 = 0;
      v2 = 0;
    }
  }
  else
  {
    v1 = 2000;
    v2 = 3000;
  }
  if ( SystemParametersInfoW(0x2016u, 0, &ulMessageDuration, 0) )
  {
    v3 = v1 + v2;
    v4 = v3;
    if ( 1000 * ulMessageDuration > v3 )
      v4 = 1000 * ulMessageDuration;
    if ( v4 - v1 >= 0x3A98 )
    {
      return 15000;
    }
    else
    {
      if ( 1000 * ulMessageDuration > v3 )
        v3 = 1000 * ulMessageDuration;
      return v3 - v1;
    }
  }
  return v2;
}
