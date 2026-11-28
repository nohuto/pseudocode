/*
 * XREFs of sub_1805C0400 @ 0x1805C0400
 * Callers:
 *     sub_1801710F0 @ 0x1801710F0 (sub_1801710F0.c)
 * Callees:
 *     sub_1805C5058 @ 0x1805C5058 (sub_1805C5058.c)
 */

__int64 __fastcall sub_1805C0400(__int64 a1, _OWORD *a2)
{
  unsigned int v3; // r10d
  __int64 v4; // rax
  _DWORD *v5; // r11
  __int128 v7; // [rsp+20h] [rbp-18h]
  char v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0uLL;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = sub_1805C5058(a1 + 108, &v8, *(unsigned int *)(a1 + 100));
    LODWORD(v7) = v5[132];
    DWORD2(v7) = v5[124] + v7;
    DWORD1(v7) = v5[53] + v5[136];
    HIDWORD(v7) = DWORD1(v7) + *(_DWORD *)(v4 + 4);
    *a2 = v7;
  }
  return v3;
}
