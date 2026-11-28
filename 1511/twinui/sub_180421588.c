/*
 * XREFs of sub_180421588 @ 0x180421588
 * Callers:
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180409260 @ 0x180409260 (sub_180409260.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180421588(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  signed int v4; // ebx
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( !a2 || *(_QWORD *)(a1 + 32) )
  {
    v4 = 0;
  }
  else
  {
    sub_180008184(&v6);
    v4 = (**a2)(a2, &stru_18061F928, &v6);
  }
  if ( v4 >= 0 )
  {
    v7 = v6;
    v4 = sub_180409260((__int64 *)(a1 + 32), &v7);
    if ( v4 >= 0 )
      v4 = *(_QWORD *)(a1 + 32) == 0LL ? 0x8007000E : 0;
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
