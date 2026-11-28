/*
 * XREFs of ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x1400380D0
 * Callers:
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140021B20 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140021EA0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140035FB8 (-WlAccessibilityOnReconnect@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400361A0 (-WlAccessibilityOnStartOSK@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036344 (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400366F4 (-WlAccessibilityOnWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036990 (-WlAccessibilityOnWinPlus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140036C28 (-WlAccessibilityOnWinU@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400226E0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 */

__int64 __fastcall WlAccessibilitypCreateSATKey(int a1, unsigned int a2, REGSAM a3, HKEY *a4)
{
  __int64 result; // rax
  LSTATUS Key; // eax
  unsigned __int32 v9; // ebx
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF

  lpSubKey[0] = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a2, (unsigned __int16 **)lpSubKey);
  if ( !(_DWORD)result )
  {
    if ( a1 )
      Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0LL, 1u, a3, 0LL, a4, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, a3, a4);
    v9 = Key;
    UHHeapFree((LPVOID *)lpSubKey);
    return v9;
  }
  return result;
}
