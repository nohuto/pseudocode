/*
 * XREFs of sub_18029BCB0 @ 0x18029BCB0
 * Callers:
 *     sub_18029B7B8 @ 0x18029B7B8 (sub_18029B7B8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029BF34 @ 0x18029BF34 (sub_18029BF34.c)
 */

__int64 __fastcall sub_18029BCB0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi

  sub_1800E9440(a1);
  *(_QWORD *)a1 = off_18066B678;
  v4 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)(a1 + 24) = a2[1];
  sub_180007414((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = a2[2];
  sub_180007414((_QWORD *)(a1 + 32));
  *(_BYTE *)(a1 + 40) = *((_BYTE *)a2 + 24);
  sub_18029BF34(a1 + 48, a2 + 4);
  return a1;
}
