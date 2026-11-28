/*
 * XREFs of sub_180464164 @ 0x180464164
 * Callers:
 *     sub_18040937F @ 0x18040937F (sub_18040937F.c)
 *     sub_18040947F @ 0x18040947F (sub_18040947F.c)
 *     sub_18040958C @ 0x18040958C (sub_18040958C.c)
 *     sub_18040968B @ 0x18040968B (sub_18040968B.c)
 *     sub_18040978B @ 0x18040978B (sub_18040978B.c)
 *     sub_180462779 @ 0x180462779 (sub_180462779.c)
 *     sub_180462D6B @ 0x180462D6B (sub_180462D6B.c)
 *     sub_180462FFC @ 0x180462FFC (sub_180462FFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180464164(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 8) + 16LL))(v1 + 8);
  }
  return result;
}
