/*
 * XREFs of sub_1802B3080 @ 0x1802B3080
 * Callers:
 *     sub_1802B6428 @ 0x1802B6428 (sub_1802B6428.c)
 * Callees:
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 */

char __fastcall sub_1802B3080(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r9d
  char v5; // bl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  if ( ((int)sub_180128CF0(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               a4,
               &v7) < 0
     || !v7)
    && ((int)sub_180128CF0(
               HKEY_CURRENT_USER,
               (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
               (const WCHAR *)L"RemoveWindowsStore",
               v4,
               &v7) < 0
     || !v7) )
  {
    return 1;
  }
  return v5;
}
