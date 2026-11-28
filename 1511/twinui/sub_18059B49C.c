/*
 * XREFs of sub_18059B49C @ 0x18059B49C
 * Callers:
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_180499314 @ 0x180499314 (sub_180499314.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

void __fastcall sub_18059B49C(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  if ( *a4 == -1
    && sub_180113F18(HKEY_LOCAL_MACHINE, (const WCHAR *)L"Software\\Microsoft\\StigRegKey\\Writing\\PenClick", a2, a4) < 0 )
  {
    *a4 = 0;
  }
}
