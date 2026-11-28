/*
 * XREFs of sub_180532C38 @ 0x180532C38
 * Callers:
 *     sub_180532E00 @ 0x180532E00 (sub_180532E00.c)
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052EA00 @ 0x18052EA00 (sub_18052EA00.c)
 *     sub_18052FDA0 @ 0x18052FDA0 (sub_18052FDA0.c)
 */

__int64 __fastcall sub_180532C38(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  tagPOINT Points; // [rsp+58h] [rbp+20h] BYREF

  v8 = a3;
  v7 = 0LL;
  v5 = sub_18052EA00((_QWORD *)(a1 + 128), &v7);
  if ( v5 >= 0 )
  {
    sub_18052FDA0(&Points, *(HWND *)(a1 + 144), (LONG *)&v8);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT *))(*(_QWORD *)v7 + 40LL))(v7, a2, &Points);
  }
  sub_180008184(&v7);
  return (unsigned int)v5;
}
