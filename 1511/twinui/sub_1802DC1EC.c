/*
 * XREFs of sub_1802DC1EC @ 0x1802DC1EC
 * Callers:
 *     sub_1802DC300 @ 0x1802DC300 (sub_1802DC300.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DC1EC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 64) = &off_180657FC0;
  *(_QWORD *)(a1 + 80) = &off_180657FC0;
  *(_QWORD *)(a1 + 88) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = &off_180657FC0;
  *(_QWORD *)a1 = off_180670B40;
  *(_QWORD *)(a1 + 8) = off_180670B68;
  *(_QWORD *)(a1 + 16) = off_180670950;
  *(_QWORD *)(a1 + 24) = off_1806709A8;
  *(_QWORD *)(a1 + 32) = off_180670CB8;
  *(_QWORD *)(a1 + 40) = off_180670CE8;
  *(_QWORD *)(a1 + 48) = off_180670C08;
  *(_QWORD *)(a1 + 56) = off_180670C38;
  *(_QWORD *)(a1 + 64) = off_1806708F0;
  *(_QWORD *)(a1 + 72) = off_180670910;
  *(_QWORD *)(a1 + 80) = off_1806708A8;
  *(_QWORD *)(a1 + 88) = off_1806708C8;
  *(_QWORD *)(a1 + 104) = off_180670930;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
