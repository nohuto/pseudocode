/*
 * XREFs of sub_1802F8E64 @ 0x1802F8E64
 * Callers:
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 * Callees:
 *     sub_1802F6EA0 @ 0x1802F6EA0 (sub_1802F6EA0.c)
 *     sub_1802F87B4 @ 0x1802F87B4 (sub_1802F87B4.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802F8E64(__int64 a1)
{
  int v2; // ebx
  __int64 *v3; // rbp
  __int64 v4; // rdx
  __int64 **v5; // rcx
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = sub_1802F87B4(a1, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v4 = *(_QWORD *)(a1 + 232);
    v2 = 0;
    if ( v4 != *(_QWORD *)(a1 + 248) || (v2 = sub_18051ECDC(a1 + 224, v4 + 1), v2 >= 0) )
    {
      v5 = (__int64 **)(*(_QWORD *)(a1 + 224) + 8 * (*(_QWORD *)(a1 + 232))++);
      if ( v5 )
        *v5 = v3;
    }
    if ( v2 >= 0 )
    {
      *(_BYTE *)(a1 + 488) = 1;
      GetLocalTime((LPSYSTEMTIME)(a1 + 490));
    }
    else if ( v3 )
    {
      sub_1802F6EA0(v3);
    }
  }
  return (unsigned int)v2;
}
