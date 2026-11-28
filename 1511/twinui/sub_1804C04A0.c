/*
 * XREFs of sub_1804C04A0 @ 0x1804C04A0
 * Callers:
 *     sub_1804C06C4 @ 0x1804C06C4 (sub_1804C06C4.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C04A0(__int64 a1)
{
  __int64 v2; // rsi

  *(_DWORD *)(a1 + 44) = 0;
  *(_QWORD *)(a1 + 32) = off_18061E8B0;
  *(_DWORD *)(a1 + 40) = -2147467259;
  *(_OWORD *)(a1 + 48) = xmmword_1805EE448;
  sub_180100CE8();
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1806980C8;
  *(_QWORD *)(a1 + 8) = off_180697F38;
  *(_QWORD *)(a1 + 16) = off_180697F58;
  *(_QWORD *)(a1 + 24) = off_180697FB0;
  *(_QWORD *)(a1 + 32) = off_180698008;
  *(_DWORD *)(a1 + 68) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
