/*
 * XREFs of sub_180265800 @ 0x180265800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180260884 @ 0x180260884 (sub_180260884.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 */

__int64 __fastcall sub_180265800(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v6 = sub_180260884(a2, &v8);
    if ( v6 >= 0 )
    {
      if ( v8 )
        v6 = sub_180294144(a1 + 112, v8, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
      else
        v6 = -2147024809;
    }
    sub_180008184(&v8);
    if ( v6 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 136));
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
