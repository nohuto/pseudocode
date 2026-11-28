/*
 * XREFs of sub_18029BB90 @ 0x18029BB90
 * Callers:
 *     sub_18029C718 @ 0x18029C718 (sub_18029C718.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 */

__int64 __fastcall sub_18029BB90(__int64 a1, __int64 *a2, _QWORD *a3, _QWORD *a4, _BYTE *a5, __int64 a6)
{
  __int64 v6; // rdi

  v6 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)(a1 + 8) = *a3;
  sub_180007414((_QWORD *)(a1 + 8));
  *(_QWORD *)(a1 + 16) = *a4;
  sub_180007414((_QWORD *)(a1 + 16));
  *(_BYTE *)(a1 + 24) = *a5;
  sub_18029BF34(a1 + 32, a6);
  return a1;
}
