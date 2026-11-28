/*
 * XREFs of sub_18001FB4C @ 0x18001FB4C
 * Callers:
 *     sub_180020F88 @ 0x180020F88 (sub_180020F88.c)
 * Callees:
 *     sub_18001FD54 @ 0x18001FD54 (sub_18001FD54.c)
 *     sub_1801142A0 @ 0x1801142A0 (sub_1801142A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001FB4C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F2138;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  sub_1801142A0(a1 + 16);
  *(_QWORD *)a1 = off_1805F2110;
  *(_QWORD *)(a1 + 64) = 0LL;
  sub_18001FD54(a1 + 72);
  return a1;
}
