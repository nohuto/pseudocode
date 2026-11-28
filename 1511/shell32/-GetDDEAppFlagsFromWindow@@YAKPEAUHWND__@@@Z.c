/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804AEBB8
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804ADB50 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804B04A0 (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B0604 (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x180279E94 (-Window_IsLFNAware@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall GetDDEAppFlagsFromWindow(HWND hWnd)
{
  unsigned int v2; // edi
  int v3; // ebp
  LPCWSTR *v4; // rbx
  WCHAR ClassName; // [rsp+20h] [rbp-448h] BYREF
  char v7[526]; // [rsp+22h] [rbp-446h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-238h] BYREF

  v2 = 0;
  if ( hWnd && !Window_IsLFNAware(hWnd) )
  {
    ClassName = 0;
    memset_0(v7, 0, 0x206uLL);
    GetClassNameW(hWnd, &ClassName, 260);
    v3 = 0;
    v4 = (LPCWSTR *)&unk_18069E908;
    do
    {
      if ( !lstrcmpW(&ClassName, *(v4 - 1)) )
      {
        if ( !*v4 || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *v4)) )
          v2 = *((_DWORD *)v4 + 2);
      }
      ++v3;
      v4 += 3;
    }
    while ( (unsigned __int64)v3 < 0xC );
  }
  return v2;
}
