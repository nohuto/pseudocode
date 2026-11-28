/*
 * XREFs of sub_1804A0010 @ 0x1804A0010
 * Callers:
 *     sub_1804A0210 @ 0x1804A0210 (sub_1804A0210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804A0010(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657F20;
  *(_QWORD *)(a1 + 16) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 8) = &off_180695F88;
  *(_QWORD *)(a1 + 16) = off_180695FD8;
  *(_QWORD *)(a1 + 32) = off_180695FB8;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180696000;
  *(_QWORD *)(a1 + 8) = &off_180696058;
  *(_QWORD *)(a1 + 16) = off_180696030;
  *(_QWORD *)(a1 + 32) = off_180696088;
  *(_QWORD *)(a1 + 48) = off_180612C68;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 100) = 0LL;
  *(_QWORD *)(a1 + 108) = 0LL;
  *(_DWORD *)(a1 + 116) = 0;
  return result;
}
