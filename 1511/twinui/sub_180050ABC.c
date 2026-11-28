/*
 * XREFs of sub_180050ABC @ 0x180050ABC
 * Callers:
 *     sub_180050950 @ 0x180050950 (sub_180050950.c)
 *     sub_18012EF40 @ 0x18012EF40 (sub_18012EF40.c)
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 *     sub_1801F09B4 @ 0x1801F09B4 (sub_1801F09B4.c)
 *     sub_1801F32DC @ 0x1801F32DC (sub_1801F32DC.c)
 *     sub_180210964 @ 0x180210964 (sub_180210964.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_18026A8EC @ 0x18026A8EC (sub_18026A8EC.c)
 *     sub_180277E00 @ 0x180277E00 (sub_180277E00.c)
 *     sub_1802781C0 @ 0x1802781C0 (sub_1802781C0.c)
 *     sub_18027AC10 @ 0x18027AC10 (sub_18027AC10.c)
 *     sub_1802B0444 @ 0x1802B0444 (sub_1802B0444.c)
 *     sub_1802B8E0C @ 0x1802B8E0C (sub_1802B8E0C.c)
 *     sub_1802B8F80 @ 0x1802B8F80 (sub_1802B8F80.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 *     sub_18035D4F4 @ 0x18035D4F4 (sub_18035D4F4.c)
 *     sub_18038CB30 @ 0x18038CB30 (sub_18038CB30.c)
 *     sub_1803C87F0 @ 0x1803C87F0 (sub_1803C87F0.c)
 *     sub_18041376C @ 0x18041376C (sub_18041376C.c)
 *     sub_18049CB30 @ 0x18049CB30 (sub_18049CB30.c)
 *     sub_18049D360 @ 0x18049D360 (sub_18049D360.c)
 *     sub_18051F3DC @ 0x18051F3DC (sub_18051F3DC.c)
 *     sub_180549A3C @ 0x180549A3C (sub_180549A3C.c)
 *     sub_18054AE60 @ 0x18054AE60 (sub_18054AE60.c)
 *     sub_180553A7C @ 0x180553A7C (sub_180553A7C.c)
 *     sub_180553B48 @ 0x180553B48 (sub_180553B48.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560678 @ 0x180560678 (sub_180560678.c)
 *     sub_18056083C @ 0x18056083C (sub_18056083C.c)
 *     sub_1805676E4 @ 0x1805676E4 (sub_1805676E4.c)
 *     sub_1805A7C08 @ 0x1805A7C08 (sub_1805A7C08.c)
 *     sub_1805A9750 @ 0x1805A9750 (sub_1805A9750.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180050ABC(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
