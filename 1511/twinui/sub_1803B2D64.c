/*
 * XREFs of sub_1803B2D64 @ 0x1803B2D64
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool sub_1803B2D64()
{
  char v0; // bl
  DWORD CurrentProcessId; // eax
  DWORD pSessionId[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-228h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(4096) )
  {
    CurrentProcessId = GetCurrentProcessId();
    if ( ProcessIdToSessionId(CurrentProcessId, pSessionId) )
    {
      if ( (int)sub_18005C208((wchar_t *)SubKey, 260LL, L"Remote\\%d\\Control Panel\\Desktop", pSessionId[0]) >= 0 )
        return RegGetValueW(HKEY_CURRENT_USER, SubKey, L"Wallpaper", 2u, 0LL, 0LL, 0LL) == 0;
    }
  }
  return v0;
}
