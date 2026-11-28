/*
 * XREFs of sub_18057ECB0 @ 0x18057ECB0
 * Callers:
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 *     sub_18057EBA8 @ 0x18057EBA8 (sub_18057EBA8.c)
 *     sub_18057F6A0 @ 0x18057F6A0 (sub_18057F6A0.c)
 *     sub_180581180 @ 0x180581180 (sub_180581180.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_18057ECB0(HANDLE ProcessHandle, PHANDLE TokenHandle)
{
  if ( ProcessHandle == GetCurrentProcess() )
  {
    *TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, TokenHandle) )
  {
    return GetLastError();
  }
  return 0;
}
