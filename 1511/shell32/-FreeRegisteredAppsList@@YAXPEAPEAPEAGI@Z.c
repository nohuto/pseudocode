/*
 * XREFs of ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x18052F61C
 * Callers:
 *     ?IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z @ 0x18052C110 (-IsAlarmSlotFull@CLockScreenApplicationManagerBase@@UEAAJPEAH@Z.c)
 *     ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18052C230 (-IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x18052C370 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18052C5D0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x18052C720 (-SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18052D768 (-_FindAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJIW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x18052FE0C (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x180530900 (-IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenAppl.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeRegisteredAppsList(LPVOID **a1, unsigned int a2)
{
  LPVOID *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 )
    {
      if ( a2 )
      {
        v4 = *a1;
        v5 = a2;
        do
        {
          CoTaskMemFree(*v4++);
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree(v2);
      *a1 = 0LL;
    }
  }
}
