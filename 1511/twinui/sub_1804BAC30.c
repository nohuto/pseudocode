/*
 * XREFs of sub_1804BAC30 @ 0x1804BAC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804B9400 @ 0x1804B9400 (sub_1804B9400.c)
 *     sub_1804BC1E8 @ 0x1804BC1E8 (sub_1804BC1E8.c)
 */

__int64 __fastcall sub_1804BAC30(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8

  *(_QWORD *)(a1 + 80) = a2;
  *(_DWORD *)(a1 + 88) = a3;
  sub_180007414((_QWORD *)(a1 + 72));
  v6 = 0;
  *a4 = *(_QWORD *)(a1 + 72);
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    sub_180008184((__int64 *)(a1 + 248));
    v6 = sub_1804B9400((_QWORD *)(a1 + 248));
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804BC1E8(*((_QWORD *)RequestContext + 12), v7, v8, a1 - 56, v6, *(_QWORD *)(a1 + 80));
  }
  return v6;
}
