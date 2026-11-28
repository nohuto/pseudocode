/*
 * XREFs of sub_1803B3334 @ 0x1803B3334
 * Callers:
 *     Function @ 0x1803B2E20 (Function.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B3334(__int64 a1)
{
  __int64 result; // rax

  result = SHCORE_121(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
             L"DesktopTileCachedData",
             8LL,
             3,
             a1,
             544);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
