/*
 * XREFs of sub_180113558 @ 0x180113558
 * Callers:
 *     sub_1800B1964 @ 0x1800B1964 (sub_1800B1964.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 __fastcall sub_180113558(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 result; // rax

  result = sub_180113F18(
             -2147483646LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
             a2,
             a4);
  if ( (int)result < 0 )
    *a4 = a3;
  return result;
}
