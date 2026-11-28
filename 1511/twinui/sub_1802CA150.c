/*
 * XREFs of sub_1802CA150 @ 0x1802CA150
 * Callers:
 *     sub_180399490 @ 0x180399490 (sub_180399490.c)
 *     sub_1803A2F00 @ 0x1803A2F00 (sub_1803A2F00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C9248 @ 0x1802C9248 (sub_1802C9248.c)
 */

__int64 __fastcall sub_1802CA150(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(a1 + 110)
    && *(_DWORD *)(a3 + 12) <= 1u
    && *(_DWORD *)(a3 + 16) == 1
    && !*(_DWORD *)(a3 + 20)
    && *(_WORD *)(a3 + 32) == 27
    && *(_BYTE *)(a1 + 49) )
  {
    sub_1802C9248((_QWORD *)(a1 + 72));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
    *(_BYTE *)(a3 + 8) = 1;
  }
  return 0LL;
}
