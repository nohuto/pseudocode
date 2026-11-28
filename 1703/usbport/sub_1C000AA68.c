/*
 * XREFs of sub_1C000AA68 @ 0x1C000AA68
 * Callers:
 *     sub_1C0009E2C @ 0x1C0009E2C (sub_1C0009E2C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C000AA68(__int64 a1, char a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v5; // rbx
  int v9; // eax

  v5 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v5);
  if ( *(_WORD *)(v5 + 1376) != 64 )
    return 3221225473LL;
  if ( a2 )
  {
    sub_1C0023700(a3, 0LL, a5);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v5 + 1432))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           a5);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned int))(v5 + 1424))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           a5);
  }
  return a5 != v9 ? 0xC0000001 : 0;
}
