/*
 * XREFs of sub_18004C464 @ 0x18004C464
 * Callers:
 *     sub_18004C56C @ 0x18004C56C (sub_18004C56C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5D08 @ 0x1800C5D08 (sub_1800C5D08.c)
 *     sub_1801E0FE8 @ 0x1801E0FE8 (sub_1801E0FE8.c)
 */

__int64 __fastcall sub_18004C464(_QWORD *a1)
{
  int v2; // ebx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *a1 && *(_WORD *)*a1 )
  {
    memset(v4, 0, 24);
    v2 = sub_1800C5D08(v4);
    if ( v2 >= 0 )
      v2 = sub_1801E0FE8(a1, v4);
    sub_1800C57DC(v4);
  }
  else
  {
    return (unsigned int)sub_1800C5D08(a1);
  }
  return (unsigned int)v2;
}
