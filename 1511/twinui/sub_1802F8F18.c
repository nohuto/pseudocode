/*
 * XREFs of sub_1802F8F18 @ 0x1802F8F18
 * Callers:
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 * Callees:
 *     sub_1802F6EA0 @ 0x1802F6EA0 (sub_1802F6EA0.c)
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802F8F18(__int64 a1)
{
  int v2; // ebx
  __int64 *v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 **v6; // rcx
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = sub_1802F899C(a1, (__int64 *)&v8);
  if ( v2 >= 0 )
  {
    v3 = v8;
    v4 = (_QWORD *)(a1 + 224);
    v2 = 0;
    v5 = v4[1];
    if ( v5 != v4[3] || (v2 = sub_18051ECDC(v4, v5 + 1), v2 >= 0) )
    {
      v6 = (__int64 **)(*v4 + 8 * v4[1]++);
      if ( v6 )
        *v6 = v3;
    }
    if ( v2 < 0 && v3 )
      sub_1802F6EA0(v3);
  }
  return (unsigned int)v2;
}
