/*
 * XREFs of sub_18053342C @ 0x18053342C
 * Callers:
 *     sub_180532D48 @ 0x180532D48 (sub_180532D48.c)
 *     sub_180532F90 @ 0x180532F90 (sub_180532F90.c)
 *     sub_1805331E0 @ 0x1805331E0 (sub_1805331E0.c)
 *     sub_1805332E0 @ 0x1805332E0 (sub_1805332E0.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 *     sub_180532190 @ 0x180532190 (sub_180532190.c)
 */

__int64 __fastcall sub_18053342C(__int64 a1, __int64 a2)
{
  HWND v2; // rdx
  unsigned int v3; // ebx
  __int64 v5; // r9
  tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(HWND *)(a1 + 144);
  v3 = 0;
  if ( *(_BYTE *)(a1 + 318) )
  {
    sub_18052FDA0(&v7, v2, (LONG *)&v8);
    if ( !sub_1800DA6B4((_DWORD *)(a1 + 232), &v7) )
      sub_180532190(a1);
  }
  else
  {
    sub_18052FDA0(&v7, v2, (LONG *)&v8);
    LOBYTE(v5) = 1;
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, tagPOINT *, __int64))(**(_QWORD **)(a1 + 128) + 64LL))(
             *(_QWORD *)(a1 + 128),
             2LL,
             &v7,
             v5);
  }
  return v3;
}
