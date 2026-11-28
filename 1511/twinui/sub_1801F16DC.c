/*
 * XREFs of sub_1801F16DC @ 0x1801F16DC
 * Callers:
 *     sub_1801F24E8 @ 0x1801F24E8 (sub_1801F24E8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18012E1C8 @ 0x18012E1C8 (sub_18012E1C8.c)
 */

__int64 __fastcall sub_1801F16DC(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  sub_18012E1C8((__int64 *)a1, (__int64 *)a2);
  v4 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a1 + 8) != v4 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    sub_180007414(&v6);
    v6 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v4;
    sub_1800CE624(&v6);
  }
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  return a1;
}
