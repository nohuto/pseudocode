/*
 * XREFs of sub_180202678 @ 0x180202678
 * Callers:
 *     sub_18001DB2C @ 0x18001DB2C (sub_18001DB2C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180202A18 @ 0x180202A18 (sub_180202A18.c)
 */

__int64 __fastcall sub_180202678(__int64 a1)
{
  HWND WindowInBand; // rax
  int v3; // r9d
  HWND v4; // rbx
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 168) )
  {
    sub_180202A18();
    WindowInBand = (HWND)CreateWindowInBand(136315008LL, L"BufferTagWindow", &pszDefault, 0x80000000LL, 0, 0);
    v4 = WindowInBand;
    if ( !WindowInBand )
      return sub_180047FCC(
               (int)retaddr,
               856,
               (int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
               v3);
    ShowWindow(WindowInBand, 8);
    *(_QWORD *)(a1 + 168) = v4;
  }
  return 0LL;
}
