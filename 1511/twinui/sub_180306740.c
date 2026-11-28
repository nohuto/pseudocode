/*
 * XREFs of sub_180306740 @ 0x180306740
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1803067B0 @ 0x1803067B0 (sub_1803067B0.c)
 *     sub_180306BB8 @ 0x180306BB8 (sub_180306BB8.c)
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 */

__int64 __fastcall sub_180306740(__int64 a1)
{
  int v1; // edi
  int v3; // eax

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 80) )
  {
    v3 = sub_18004C034(a1, 0);
    if ( *(_DWORD *)(a1 + 84) == v3 )
    {
      v1 = sub_180306F38(a1);
      if ( v1 >= 0 )
      {
        *(_BYTE *)(a1 + 83) = 1;
        sub_180306BB8(a1);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 84) = v3;
      return (unsigned int)sub_1803067B0(a1);
    }
  }
  return (unsigned int)v1;
}
