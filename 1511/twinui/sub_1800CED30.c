/*
 * XREFs of sub_1800CED30 @ 0x1800CED30
 * Callers:
 *     sub_1800CDDB0 @ 0x1800CDDB0 (sub_1800CDDB0.c)
 *     sub_1800CEA38 @ 0x1800CEA38 (sub_1800CEA38.c)
 *     sub_1800CEBAC @ 0x1800CEBAC (sub_1800CEBAC.c)
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180124D3C @ 0x180124D3C (sub_180124D3C.c)
 *     sub_18052198C @ 0x18052198C (sub_18052198C.c)
 *     sub_180522260 @ 0x180522260 (sub_180522260.c)
 *     sub_180525740 @ 0x180525740 (sub_180525740.c)
 * Callees:
 *     sub_1800CEE00 @ 0x1800CEE00 (sub_1800CEE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CED30(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800CEE00 )
      return sub_1800CEE00(v1);
    else
      return v3(v1);
  }
  return result;
}
