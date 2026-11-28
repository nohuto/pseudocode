/*
 * XREFs of sub_1802AA280 @ 0x1802AA280
 * Callers:
 *     sub_1802A9918 @ 0x1802A9918 (sub_1802A9918.c)
 *     sub_1802A9AA4 @ 0x1802A9AA4 (sub_1802A9AA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AA280(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066BF98;
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)(a1 + 8) = off_18066BF78;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066C0D8;
  *(_QWORD *)(a1 + 8) = off_18066C0B8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return result;
}
