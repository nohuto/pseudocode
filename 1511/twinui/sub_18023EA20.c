/*
 * XREFs of sub_18023EA20 @ 0x18023EA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C4A8 @ 0x18004C4A8 (sub_18004C4A8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 *     sub_18025AB98 @ 0x18025AB98 (sub_18025AB98.c)
 */

__int64 __fastcall sub_18023EA20(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  int v8; // ebx
  const WCHAR *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h]
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF

  v13 = 0LL;
  sub_180008184(&v13);
  v8 = sub_18024635C(a1 - 128, &v13);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    sub_1800C57DC((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v8 = sub_18025A340(v13, &v10);
    if ( v8 >= 0 && sub_18004C4A8(&v10, a4, -1) == 2 )
      v8 = sub_18025AB98(v13, a2, a3);
    sub_1800C57DC((__int64)&v10);
  }
  sub_180008184(&v13);
  return (unsigned int)v8;
}
