/*
 * XREFs of sub_1803BCCE0 @ 0x1803BCCE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803BA5C8 @ 0x1803BA5C8 (sub_1803BA5C8.c)
 *     sub_1803BA6C8 @ 0x1803BA6C8 (sub_1803BA6C8.c)
 *     sub_1803BF8F8 @ 0x1803BF8F8 (sub_1803BF8F8.c)
 */

__int64 __fastcall sub_1803BCCE0(__int64 a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (unsigned __int8)sub_1803BF8F8(a1 - 400)
    && !*(_BYTE *)(a1 + 544)
    && a2 == 1
    && *(_DWORD *)(a1 + 480) == 1
    && (*(_BYTE *)(a1 + 536) & 1) != 0
    && *(int *)(a1 + 432) < 8 )
  {
    v5 = *(_QWORD *)(a1 + 336);
    *(_BYTE *)(a1 + 544) = 1;
    sub_1803BA6C8(&v8, v5);
    if ( v8 )
    {
      v7 = v8;
      sub_180007414(&v7);
      v4 = sub_1803BA5C8(*(_QWORD *)(a1 + 280), (__int64)&v7);
      sub_180008184(&v7);
    }
    else
    {
      v4 = -2147024882;
    }
    sub_180008184(&v8);
  }
  return v4;
}
