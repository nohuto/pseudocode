/*
 * XREFs of ?UnregisterAppForNotifications@WindowsPushNotificationManager@@UEAAJPEBG@Z @ 0x1805A60F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowsPushNotificationManager::UnregisterAppForNotifications(
        WindowsPushNotificationManager *this,
        const unsigned __int16 *a2)
{
  return UnregisterAppForPushNotifications((__int64)a2);
}
