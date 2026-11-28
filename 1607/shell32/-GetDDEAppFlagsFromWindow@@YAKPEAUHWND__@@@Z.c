/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x1804B57E4
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804B4820 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x1804B6F38 (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804B709C (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x1802D90D0 (-Window_IsLFNAware@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall GetDDEAppFlagsFromWindow(HWND hWnd)
{
  unsigned int v1; // edi
  int v3; // ebp
  LPCWSTR *v4; // rbx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( hWnd && !Window_IsLFNAware(hWnd) )
  {
    memset_0(ClassName, 0, 0x208uLL);
    GetClassNameW(hWnd, ClassName, 260);
    v3 = 0;
    v4 = (LPCWSTR *)&unk_1805DA948;
    do
    {
      if ( !lstrcmpW(ClassName, *(v4 - 1)) )
      {
        if ( !*v4 || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *v4)) )
          v1 = *((_DWORD *)v4 + 2);
      }
      ++v3;
      v4 += 3;
    }
    while ( (unsigned __int64)v3 < 0xC );
  }
  return v1;
}
