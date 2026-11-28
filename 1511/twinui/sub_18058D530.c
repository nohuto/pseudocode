/*
 * XREFs of sub_18058D530 @ 0x18058D530
 * Callers:
 *     sub_18058D414 @ 0x18058D414 (sub_18058D414.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1801EC314 @ 0x1801EC314 (sub_1801EC314.c)
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 *     sub_18057B1F0 @ 0x18057B1F0 (sub_18057B1F0.c)
 */

bool __fastcall sub_18058D530(wchar_t *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v6; // bl
  unsigned __int16 v7; // r8
  HMODULE v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  void *v13[5]; // [rsp+30h] [rbp-28h] BYREF
  wchar_t *Buffer; // [rsp+60h] [rbp+8h] BYREF

  Buffer = a1;
  v6 = 1;
  unknown_libname_1(v13);
  if ( (int)sub_180572050(
              v8,
              1001LL,
              v7,
              (__int64 (__fastcall *)(__int64, size_t, char **))sub_180572110,
              0LL,
              (char *)v13) >= 0 )
  {
    unknown_libname_1(&Buffer);
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a3 + 2 * v10) );
    do
      ++v9;
    while ( *(_WORD *)(a4 + 2 * v9) );
    v11 = v10 + v9;
    if ( (int)sub_1801EC314(v10, 1, v10 + v9 + 1, (void **)&Buffer) >= 0
      && (int)sub_18005C208(Buffer, v11 + 1, L"%s%s", a3, a4) >= 0 )
    {
      v6 = (unsigned int)sub_18057B1F0(
                           (PMAPPING_SERVICE_INFO *)&qword_180760E98,
                           (const WCHAR *)Buffer,
                           (const WCHAR *)v13[0]) != 0;
    }
    sub_1800E4E50((void **)&Buffer);
  }
  sub_1800E4E50(v13);
  return v6;
}
