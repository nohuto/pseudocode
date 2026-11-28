/*
 * XREFs of sub_18057F30C @ 0x18057F30C
 * Callers:
 *     sub_1801474F0 @ 0x1801474F0 (sub_1801474F0.c)
 * Callees:
 *     sub_18005806C @ 0x18005806C (sub_18005806C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_18057F248 @ 0x18057F248 (sub_18057F248.c)
 */

__int64 __fastcall sub_18057F30C(HWND a1, PWSTR *a2)
{
  int v3; // edi
  HANDLE v4; // rax
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hProcess; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  if ( GetWindowThreadProcessId(a1, &dwProcessId) || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    v4 = OpenProcess(0x1000u, 0, dwProcessId);
    sub_18005806C(&hProcess, (__int64)v4);
    if ( hProcess || (v3 = sub_1800B1F90(), v3 >= 0) )
      v3 = sub_18057F248(hProcess, a2);
    sub_1800B31EC(&hProcess);
  }
  return (unsigned int)v3;
}
