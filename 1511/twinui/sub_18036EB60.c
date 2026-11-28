/*
 * XREFs of sub_18036EB60 @ 0x18036EB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803707AC @ 0x1803707AC (sub_1803707AC.c)
 */

__int64 __fastcall sub_18036EB60(_DWORD *a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // r9d
  int v4; // r10d
  int v5; // eax
  int v6; // r8d
  int v7; // eax
  int v8; // r8d

  v2 = 0;
  v3 = a2;
  v4 = 128;
  if ( (a2 & 0x80u) != 0 )
    v2 = sub_1803707AC(a1, 128LL);
  if ( (v3 & 0x100) != 0 )
  {
    v5 = sub_1803707AC(a1, 256LL);
    v2 = v5 + v6;
  }
  if ( (v3 & 0x200) != 0 )
  {
    v7 = sub_1803707AC(a1, 512LL);
    v2 = v7 + v8;
  }
  if ( (v3 & 0x400) != 0 )
    v2 += 1024;
  if ( (v3 & 0x800) != 0 )
    v2 += 4 * a1[50] * a1[51];
  if ( (v3 & 0x1000) != 0 )
    v2 += 4 * a1[52] * a1[53];
  if ( (v3 & 0x2000) != 0 )
    v2 += 4 * a1[54] * a1[55];
  if ( (v3 & 0x4000) != 0 )
    v2 += 4 * a1[56] * a1[57];
  if ( (v3 & 0x8000) != 0 )
    v2 += 5124;
  if ( (v3 & 0x10000) != 0 )
    v2 += 4 * a1[58] * a1[59];
  if ( (v3 & 0x20000) != 0 )
    v2 += v4;
  return v2;
}
