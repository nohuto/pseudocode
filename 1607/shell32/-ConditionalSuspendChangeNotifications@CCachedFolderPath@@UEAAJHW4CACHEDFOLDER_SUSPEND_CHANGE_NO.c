/*
 * XREFs of ?ConditionalSuspendChangeNotifications@CCachedFolderPath@@UEAAJHW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x18041CDD0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     ?_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z @ 0x180092220 (-_EnsureIDList@CCachedFolderPath@@AEAAJW4CACHEDFOLDER_SUSPEND_CHANGE_NOTIFICATIONS_TYPE@@@Z.c)
 */

__int64 __fastcall CCachedFolderPath::ConditionalSuspendChangeNotifications(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  int v5; // eax

  result = 1LL;
  if ( a2 )
  {
    result = CCachedFolderPath::_EnsureIDList(a1, a3);
    if ( (int)result >= 0 )
    {
      v5 = SHChangeNotifySuspendResume(1, *(_WORD **)(a1 + 40), 1);
      *(_BYTE *)(a1 + 48) = v5 != 0;
      return v5 == 0;
    }
  }
  return result;
}
