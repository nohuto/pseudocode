/*
 * XREFs of sub_180532B38 @ 0x180532B38
 * Callers:
 *     sub_180532E00 @ 0x180532E00 (sub_180532E00.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 */

LPPOINT __fastcall sub_180532B38(__int64 a1, __int64 a2)
{
  LPPOINT result; // rax
  tagPOINT Points; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  sub_18053225C(a1);
  result = sub_18052FDA0(&Points, *(HWND *)(a1 + 144), (LONG *)&v5);
  if ( !*(_BYTE *)(a1 + 318) )
  {
    result = (LPPOINT)sub_1800DA6B4((_DWORD *)(a1 + 184), &Points);
    if ( (_BYTE)result )
      return (LPPOINT)(*(__int64 (__fastcall **)(_QWORD, tagPOINT))(**(_QWORD **)(a1 + 128) + 56LL))(
                        *(_QWORD *)(a1 + 128),
                        Points);
  }
  return result;
}
