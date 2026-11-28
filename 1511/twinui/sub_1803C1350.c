/*
 * XREFs of sub_1803C1350 @ 0x1803C1350
 * Callers:
 *     sub_1803A8554 @ 0x1803A8554 (sub_1803A8554.c)
 * Callees:
 *     sub_18004E8E0 @ 0x18004E8E0 (sub_18004E8E0.c)
 *     sub_1803C12A8 @ 0x1803C12A8 (sub_1803C12A8.c)
 */

__int64 __fastcall sub_1803C1350(_BYTE *a1, _QWORD *a2, int a3)
{
  int v3; // ebx
  unsigned int v6; // esi
  int v7; // eax
  int v8; // eax

  v3 = 0;
  *a2 = 0LL;
  v6 = 0;
  if ( *a1 || (v7 = dword_180761EF0 + 1, *a1 = 1, dword_180761EF0 = v7, v7 != 1) )
  {
    v3 = dword_180761A8C;
  }
  else
  {
    v8 = sub_1803C12A8();
    dword_180761A8C = 0;
    v6 = v8;
    if ( v8 < 0 )
      return v6;
  }
  *a2 = ho;
  if ( a3 != v3 )
  {
    dword_180761A8C = a3;
    *((_BYTE *)ppvBits + 3) = HIBYTE(a3);
    *((_BYTE *)ppvBits + 2) = a3;
    *((_BYTE *)ppvBits + 1) = BYTE1(a3);
    *(_BYTE *)ppvBits = BYTE2(a3);
    sub_18004E8E0(1, 1, (__int64)ppvBits);
  }
  return v6;
}
