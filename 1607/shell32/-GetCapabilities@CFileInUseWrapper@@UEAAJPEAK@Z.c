/*
 * XREFs of ?GetCapabilities@CFileInUseWrapper@@UEAAJPEAK@Z @ 0x18040BEC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetSwitchToHWND@CFileInUseWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x18040BFE0 (-GetSwitchToHWND@CFileInUseWrapper@@UEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFileInUseWrapper::GetCapabilities(CFileInUseWrapper *this, unsigned int *a2)
{
  HWND v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  if ( (int)CFileInUseWrapper::GetSwitchToHWND(this, &v4) >= 0 && v4 )
    *a2 |= 1u;
  return 0LL;
}
