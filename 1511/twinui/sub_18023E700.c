/*
 * XREFs of sub_18023E700 @ 0x18023E700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180236F18 @ 0x180236F18 (sub_180236F18.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 */

__int64 __fastcall sub_18023E700(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    v6 = sub_180236F18(a2, &v8);
    if ( v6 >= 0 )
    {
      if ( v8 )
        v6 = sub_180294144(a1 + 504, v8, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
      else
        v6 = -2147024809;
    }
    sub_180008184(&v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
