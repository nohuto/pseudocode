/*
 * XREFs of sub_180572050 @ 0x180572050
 * Callers:
 *     sub_1802B2870 @ 0x1802B2870 (sub_1802B2870.c)
 *     sub_1802B59E4 @ 0x1802B59E4 (sub_1802B59E4.c)
 *     sub_180455AC0 @ 0x180455AC0 (sub_180455AC0.c)
 *     sub_180552488 @ 0x180552488 (sub_180552488.c)
 *     sub_180566F00 @ 0x180566F00 (sub_180566F00.c)
 *     sub_1805721B4 @ 0x1805721B4 (sub_1805721B4.c)
 *     sub_18058D530 @ 0x18058D530 (sub_18058D530.c)
 *     sub_18058D638 @ 0x18058D638 (sub_18058D638.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_1805722B4 @ 0x1805722B4 (sub_1805722B4.c)
 */

__int64 __fastcall sub_180572050(
        HMODULE a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 (__fastcall *a4)(__int64, size_t, char **),
        __int64 a5,
        char *a6)
{
  _QWORD *v6; // rsi
  int v8; // ebx
  size_t v9; // rdi
  void *Src; // [rsp+30h] [rbp-28h]
  unsigned __int16 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  v6 = a6;
  *(_QWORD *)a6 = 0LL;
  v8 = sub_1805722B4(a1, (__int64)&v12);
  if ( v8 >= 0 )
  {
    v9 = 2LL * v12;
    v8 = a4(a5, v9 + 2, &a6);
    if ( v8 >= 0 )
    {
      memcpy(a6, Src, v9);
      *(_WORD *)&a6[v9] = 0;
      *v6 = a6;
    }
  }
  return (unsigned int)v8;
}
