/*
 * XREFs of IsDesktopWindow @ 0x18044C1B4
 * Callers:
 *     ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x180430304 (-HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall IsDesktopWindow(HWND hWnd)
{
  unsigned int v2; // ebx
  WCHAR ClassName[80]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 80);
  v2 = 0;
  if ( lstrcmpW(ClassName, L"Progman") )
    return 0LL;
  LOBYTE(v2) = hWnd == GetShellWindow();
  return v2;
}
