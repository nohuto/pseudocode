/*
 * XREFs of sub_180123FD8 @ 0x180123FD8
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180077FB0 @ 0x180077FB0 (sub_180077FB0.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 * Callees:
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 */

__int64 __fastcall sub_180123FD8(_QWORD *a1, _QWORD *a2, IMalloc *a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  _QWORD *v7; // r8

  result = 0LL;
  v5 = a1[1];
  if ( v5 != a1[3] || (result = sub_180123E40((__int64)a1, v5 + 1, a3), (int)result >= 0) )
  {
    v7 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v7 )
      *v7 = *a2;
  }
  return result;
}
