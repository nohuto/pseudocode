/*
 * XREFs of sub_1802AA0E8 @ 0x1802AA0E8
 * Callers:
 *     sub_1802AB780 @ 0x1802AB780 (sub_1802AB780.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A9F64 @ 0x1802A9F64 (sub_1802A9F64.c)
 */

__int64 __fastcall sub_1802AA0E8(__int64 a1, _DWORD *a2)
{
  sub_1802A9F64((_QWORD *)a1);
  *(_QWORD *)a1 = &off_18066C340;
  *(_QWORD *)(a1 + 8) = off_18066C398;
  *(_QWORD *)(a1 + 16) = off_18066C3B8;
  *(_QWORD *)(a1 + 24) = off_18066C3F0;
  *(_QWORD *)(a1 + 64) = a2;
  if ( a2 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 76) = a2[28];
  return a1;
}
