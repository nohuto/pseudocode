/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14000FBDC
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000FB08 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001A5A0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140010810 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

unsigned int __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  unsigned int result; // eax
  unsigned __int32 v2; // ebx
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !result )
  {
    v2 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    if ( v2 == 2 )
      v2 = 0;
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_e83fed0b39c0ffb5a75383f3990372c5_Traceguids, v2);
    }
    UHHeapFree((LPVOID *)&lpSubKey);
    return v2;
  }
  return result;
}
