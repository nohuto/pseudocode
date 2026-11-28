/*
 * XREFs of sub_180389614 @ 0x180389614
 * Callers:
 *     sub_180385900 @ 0x180385900 (sub_180385900.c)
 *     sub_180389C98 @ 0x180389C98 (sub_180389C98.c)
 *     sub_18038DE7C @ 0x18038DE7C (sub_18038DE7C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 */

__int64 __fastcall sub_180389614(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbp
  _DWORD *v6; // rcx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = sub_18004C518(a2, (_QWORD *)a1);
  if ( v4 >= 0 )
  {
    v4 = sub_18004C518(a2 + 32, (_QWORD *)(a1 + 32));
    if ( v4 >= 0 )
    {
      v4 = sub_18004C518(a2 + 56, (_QWORD *)(a1 + 56));
      if ( v4 >= 0 )
      {
        *(_DWORD *)(a2 + 80) = *(_DWORD *)(a1 + 80);
        *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 84);
        *(_DWORD *)(a2 + 92) = *(_DWORD *)(a1 + 92);
        *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 96);
        *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 100);
        *(_DWORD *)(a2 + 104) = *(_DWORD *)(a1 + 104);
        *(_DWORD *)(a2 + 108) = *(_DWORD *)(a1 + 108);
        *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a2 + 116) = *(_DWORD *)(a1 + 116);
        *(_BYTE *)(a2 + 120) = *(_BYTE *)(a1 + 120);
        *(_BYTE *)(a2 + 121) = *(_BYTE *)(a1 + 121);
        *(_BYTE *)(a2 + 122) = *(_BYTE *)(a1 + 122);
        sub_180006C98((__int64 *)(a2 + 24), (__int64 *)(a1 + 24));
        *(_QWORD *)(a2 + 124) = *(_QWORD *)(a1 + 124);
        *(_QWORD *)(a2 + 132) = *(_QWORD *)(a1 + 132);
        sub_180006C98((__int64 *)(a2 + 144), (__int64 *)(a1 + 144));
        *(_DWORD *)(a2 + 152) = *(_DWORD *)(a1 + 152);
        *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 156);
        *(_DWORD *)(a2 + 160) = *(_DWORD *)(a1 + 160);
        v5 = *(_QWORD *)(a1 + 168);
        if ( *(_QWORD *)(a2 + 168) != v5 )
        {
          v9 = *(_QWORD *)(a1 + 168);
          sub_180007414(&v9);
          v9 = *(_QWORD *)(a2 + 168);
          *(_QWORD *)(a2 + 168) = v5;
          sub_180008184(&v9);
        }
        v6 = (_DWORD *)(a2 + 180);
        *(_DWORD *)(a2 + 176) = *(_DWORD *)(a1 + 176);
        v7 = 5LL;
        do
        {
          *v6 = *(_DWORD *)((char *)v6 + a1 - a2);
          ++v6;
          --v7;
        }
        while ( v7 );
        *(_DWORD *)(a2 + 200) = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a2 + 204) = *(_DWORD *)(a1 + 204);
      }
    }
  }
  return (unsigned int)v4;
}
