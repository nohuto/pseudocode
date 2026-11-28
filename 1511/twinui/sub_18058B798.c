/*
 * XREFs of sub_18058B798 @ 0x18058B798
 * Callers:
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058A324 @ 0x18058A324 (sub_18058A324.c)
 */

bool __fastcall sub_18058B798(LPCWCH lpString1, __int64 a2, unsigned int a3, __int64 a4)
{
  bool v5; // bp
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  _QWORD *v10; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, 2LL, a2) >= 0 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= a3 )
        break;
      v7 = (const WCHAR *)v10[v6];
      v5 = !v7 || CompareStringOrdinal(lpString1, -1, v7, -1, 1) == 2;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( !v5 );
    sub_18058A324((void **)&v10, a3);
  }
  return v5;
}
