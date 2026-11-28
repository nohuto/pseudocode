/*
 * XREFs of sub_1803FA99C @ 0x1803FA99C
 * Callers:
 *     sub_1803FA4B0 @ 0x1803FA4B0 (sub_1803FA4B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FA99C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi

  v3 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806832A0;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1806833E0;
  *(_QWORD *)(a1 + 24) = *a3;
  sub_180007414((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = a2;
  sub_180007414((_QWORD *)(a1 + 32));
  return a1;
}
