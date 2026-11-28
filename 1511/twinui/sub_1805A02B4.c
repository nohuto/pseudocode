/*
 * XREFs of sub_1805A02B4 @ 0x1805A02B4
 * Callers:
 *     sub_1805A0B94 @ 0x1805A0B94 (sub_1805A0B94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A02B4(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806A1308;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1806A12B0;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 28) = 31;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 52) = 31;
  return a1;
}
