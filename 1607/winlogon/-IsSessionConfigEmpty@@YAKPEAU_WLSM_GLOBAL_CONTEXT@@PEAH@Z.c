/*
 * XREFs of ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x140003AC0
 * Callers:
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140003BDC (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x1400203E0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 */

__int64 __fastcall IsSessionConfigEmpty(struct _WLSM_GLOBAL_CONTEXT *a1, int *a2)
{
  unsigned __int32 v3; // ebx
  LSTATUS v4; // eax
  HANDLE ProcessHeap; // rax
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  lpSubKey = 0LL;
  *a2 = 1;
  v3 = WlAccessibilitypConstructSATKeyName(*(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), (unsigned __int16 **)&lpSubKey);
  if ( !v3 )
  {
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( !v3 )
    {
      cbData = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
      }
      v4 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
      v3 = v4;
      if ( cbData && !v4 )
        *a2 = 0;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( lpSubKey )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
  }
  return v3;
}
