/*
 * XREFs of sub_1805B1A70 @ 0x1805B1A70
 * Callers:
 *     sub_1805B1BA4 @ 0x1805B1BA4 (sub_1805B1BA4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B1A70(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 40) = &off_180657FF8;
  *(_QWORD *)(a1 + 48) = &off_180657FC0;
  *(_QWORD *)a1 = off_1806A2860;
  *(_QWORD *)(a1 + 8) = off_1806A2888;
  *(_QWORD *)(a1 + 16) = off_1806A29A8;
  *(_QWORD *)(a1 + 24) = off_1806A2A48;
  *(_QWORD *)(a1 + 32) = off_1806A2C10;
  *(_QWORD *)(a1 + 40) = off_1806A2C58;
  *(_QWORD *)(a1 + 48) = off_1806A2C80;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
