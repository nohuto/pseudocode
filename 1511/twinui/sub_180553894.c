/*
 * XREFs of sub_180553894 @ 0x180553894
 * Callers:
 *     sub_1803BF1F4 @ 0x1803BF1F4 (sub_1803BF1F4.c)
 *     sub_1803C0544 @ 0x1803C0544 (sub_1803C0544.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18054B8A4 @ 0x18054B8A4 (sub_18054B8A4.c)
 *     sub_180553904 @ 0x180553904 (sub_180553904.c)
 */

__int64 __fastcall sub_180553894(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v8 = 0LL;
  sub_180008184(&v8);
  v3 = sub_18054B8A4(a1, v2, (void **)&v8);
  v4 = v8;
  if ( v3 < 0 )
    v4 = a1;
  v5 = sub_180553904(v4, &v7);
  sub_180008184(&v8);
  if ( v5 >= 0 )
    return v7;
  else
    return sub_180140BA4(0xAu);
}
