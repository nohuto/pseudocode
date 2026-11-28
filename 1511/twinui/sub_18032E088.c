/*
 * XREFs of sub_18032E088 @ 0x18032E088
 * Callers:
 *     sub_18032D518 @ 0x18032D518 (sub_18032D518.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18032DE2C @ 0x18032DE2C (sub_18032DE2C.c)
 *     sub_1803986E4 @ 0x1803986E4 (sub_1803986E4.c)
 */

__int64 __fastcall sub_18032E088(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // r9d

  sub_18032DE2C(a1);
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)a1 = &off_180674FB0;
  *(_BYTE *)(a1 + 252) = 0;
  *(_QWORD *)(a1 + 192) = off_180675118;
  *(_DWORD *)(a1 + 240) = 1;
  v3 = sub_18004C034(v2, 1);
  if ( v3 == 140 )
  {
    *(_DWORD *)(a1 + 240) = 2;
  }
  else if ( v3 == 180 )
  {
    *(_DWORD *)(a1 + 240) = 3;
  }
  LOBYTE(v4) = 1;
  sub_1803986E4(2, v3, *(_DWORD *)(a1 + 240), v4, 1, a1 + 244);
  return a1;
}
