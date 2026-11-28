/*
 * XREFs of sub_1801F4988 @ 0x1801F4988
 * Callers:
 *     sub_1802C9528 @ 0x1802C9528 (sub_1802C9528.c)
 *     sub_1803351E4 @ 0x1803351E4 (sub_1803351E4.c)
 *     sub_18034FF28 @ 0x18034FF28 (sub_18034FF28.c)
 *     sub_1803A34C0 @ 0x1803A34C0 (sub_1803A34C0.c)
 *     sub_1803BAB88 @ 0x1803BAB88 (sub_1803BAB88.c)
 *     sub_180450568 @ 0x180450568 (sub_180450568.c)
 *     sub_180452234 @ 0x180452234 (sub_180452234.c)
 *     sub_18045225C @ 0x18045225C (sub_18045225C.c)
 *     sub_180468508 @ 0x180468508 (sub_180468508.c)
 *     sub_180471690 @ 0x180471690 (sub_180471690.c)
 *     sub_1804A19F0 @ 0x1804A19F0 (sub_1804A19F0.c)
 *     sub_1804BF878 @ 0x1804BF878 (sub_1804BF878.c)
 *     sub_1804BF900 @ 0x1804BF900 (sub_1804BF900.c)
 *     sub_1804BF988 @ 0x1804BF988 (sub_1804BF988.c)
 *     sub_1805A40D4 @ 0x1805A40D4 (sub_1805A40D4.c)
 *     sub_1805A5444 @ 0x1805A5444 (sub_1805A5444.c)
 *     sub_1805A63D0 @ 0x1805A63D0 (sub_1805A63D0.c)
 *     sub_1805A89E8 @ 0x1805A89E8 (sub_1805A89E8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F4988(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065D3B0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_18061D508;
  return a1;
}
