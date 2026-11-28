/*
 * XREFs of sub_18052AA3C @ 0x18052AA3C
 * Callers:
 *     sub_18052B180 @ 0x18052B180 (sub_18052B180.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18052AFC0 @ 0x18052AFC0 (sub_18052AFC0.c)
 */

__int64 __fastcall sub_18052AA3C(_QWORD *a1, __int64 a2, volatile signed __int32 **a3, _QWORD *a4)
{
  __int64 v4; // rdi
  bool v9; // bl
  volatile signed __int32 *v11; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( 1 )
  {
    v12 = *a3;
    sub_180006B9C(&v12);
    v11 = *(volatile signed __int32 **)(*a1 + 8 * v4);
    sub_180006B9C(&v11);
    v9 = (unsigned int)sub_18052AFC0(a2, &v11) == 0;
    sub_1800B27BC(&v11);
    sub_1800B27BC(&v12);
    if ( v9 )
      break;
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
