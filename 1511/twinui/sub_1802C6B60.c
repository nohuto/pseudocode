/*
 * XREFs of sub_1802C6B60 @ 0x1802C6B60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BDA08 @ 0x1802BDA08 (sub_1802BDA08.c)
 *     sub_1802C1264 @ 0x1802C1264 (sub_1802C1264.c)
 *     sub_1802C3104 @ 0x1802C3104 (sub_1802C3104.c)
 *     sub_1802C6A70 @ 0x1802C6A70 (sub_1802C6A70.c)
 */

__int64 __fastcall sub_1802C6B60(__int64 a1, __int64 *a2, __int64 *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = sub_1802C1264(a1);
  if ( v6 >= 0 )
  {
    *a2 = 0LL;
    *a3 = 0LL;
    sub_1802BDA08(&v8);
    if ( v8 )
    {
      v6 = sub_1802C3104(v8, a1);
      if ( v6 >= 0 )
        v6 = sub_1802C6A70(v8, a2, a3);
    }
    else
    {
      v6 = -2147024882;
    }
    sub_18020E85C(&v8);
  }
  return (unsigned int)v6;
}
