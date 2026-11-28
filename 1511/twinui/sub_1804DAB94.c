/*
 * XREFs of sub_1804DAB94 @ 0x1804DAB94
 * Callers:
 *     sub_1804DA950 @ 0x1804DA950 (sub_1804DA950.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DAB94(__int64 a1)
{
  __int64 v2; // rsi

  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 24) = off_18061E8B0;
  *(_DWORD *)(a1 + 32) = -2147467259;
  *(_OWORD *)(a1 + 40) = xmmword_1805EE448;
  sub_180100CE8();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18069AA10;
  *(_QWORD *)(a1 + 8) = off_18069AA30;
  *(_QWORD *)(a1 + 16) = off_18069AA50;
  *(_QWORD *)(a1 + 24) = off_18069AA78;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
