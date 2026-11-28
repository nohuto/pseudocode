/*
 * XREFs of sub_180337990 @ 0x180337990
 * Callers:
 *     sub_180312BD0 @ 0x180312BD0 (sub_180312BD0.c)
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 *     sub_1803378E4 @ 0x1803378E4 (sub_1803378E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033846C @ 0x18033846C (sub_18033846C.c)
 */

__int64 __fastcall sub_180337990(__int64 a1)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( *(_QWORD *)(a1 + 200) )
  {
    v2 = ((__int64 (*)(void))sub_18033846C)();
    if ( v2 < 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 200) + 208LL))(*(_QWORD *)(a1 + 200), &v6);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 200) + 56LL))(
               *(_QWORD *)(a1 + 200),
               v6,
               0LL,
               &v5);
        if ( v2 >= 0 )
        {
          v3 = sub_18033846C(a1, v5);
          v2 = -2147467259;
          if ( v3 >= 0 )
            return 1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
