/*
 * XREFs of sub_18004E8E0 @ 0x18004E8E0
 * Callers:
 *     sub_18004E830 @ 0x18004E830 (sub_18004E830.c)
 *     sub_1803C1350 @ 0x1803C1350 (sub_1803C1350.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18004E8E0(int a1, int a2, __int64 a3)
{
  int v3; // ecx
  __int64 v4; // r10
  unsigned __int8 *v5; // rcx
  unsigned __int8 v6; // al
  int v7; // r8d
  int v8; // edx
  int v9; // r8d

  v3 = a2 * a1;
  v4 = v3;
  if ( v3 > 0 )
  {
    v5 = (unsigned __int8 *)(a3 + 3);
    do
    {
      v6 = *v5;
      if ( *v5 )
      {
        v7 = v6 * *(v5 - 2);
        *(v5 - 1) = -(char)(v6 * *(v5 - 1) + 0x80);
        v8 = (unsigned __int64)(2155905153LL * (v7 + 128)) >> 32;
        v9 = v6 * *(v5 - 3);
        *(v5 - 2) = (v8 >> 7 < 0) + (v8 >> 7);
        *(v5 - 3) = (v9 + 128) / 255;
      }
      else
      {
        *(_DWORD *)(v5 - 3) = 0;
      }
      v5 += 4;
      --v4;
    }
    while ( v4 );
  }
}
