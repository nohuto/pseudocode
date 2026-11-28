/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140025E50
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400246D0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140025EB4 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400253F0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  __int64 result; // rax
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !(_DWORD)result )
  {
    v2 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    if ( v2 == 2 )
      v2 = 0;
    if ( v2
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_bc12a89fa0263c631009dc0590c1d983_Traceguids, v2);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
    return v2;
  }
  return result;
}
