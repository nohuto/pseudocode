/*
 * XREFs of sub_18057E414 @ 0x18057E414
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057E414(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 208) + 16LL) + 32LL))(
    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL),
    &xmmword_1805EE448,
    *(_QWORD *)(a1 + 208),
    0LL);
  return sub_18057E554(a1, a2);
}
