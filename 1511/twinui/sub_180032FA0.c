/*
 * XREFs of sub_180032FA0 @ 0x180032FA0
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_1803F5F00 @ 0x1803F5F00 (sub_1803F5F00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180032FA0(__int64 a1, unsigned int a2, unsigned __int8 *a3)
{
  unsigned int v4; // r10d
  unsigned int v5; // r10d
  unsigned int v6; // r10d
  unsigned int v7; // r10d
  unsigned int v8; // r10d
  unsigned int v9; // r10d
  __int64 v10; // rdx
  int v11; // r9d
  int v12; // eax

  v4 = ((((*a3 + 694790345) ^ 0x12B9B0A5u) >> 2) + 2080 * ((*a3 + 694790345) ^ 0x12B9B0A5) + a3[1]) ^ (*a3 + 694790345) ^ 0x12B9B0A5;
  v5 = ((v4 >> 2) + 2080 * v4 + a3[2]) ^ v4;
  v6 = ((v5 >> 2) + 2080 * v5 + a3[3]) ^ v5;
  v7 = ((v6 >> 2) + 2080 * v6 + a3[4]) ^ v6;
  v8 = ((v7 >> 2) + 2080 * v7 + a3[5]) ^ v7;
  v9 = ((v8 >> 2) + 2080 * v8 + a3[6]) ^ v8;
  v10 = ((v9 ^ ((v9 >> 2) + 2080 * v9 + a3[7])) & 0x7FFFFFFF) % a2;
  v11 = -1;
  while ( 1 )
  {
    v12 = *(_DWORD *)(a1 + 24 * v10);
    if ( v12 == 2 && v11 == -1 )
    {
      v11 = v10;
      goto LABEL_7;
    }
    if ( !v12 )
      break;
LABEL_7:
    if ( v12 == 1 && *(_QWORD *)(a1 + 24 * v10 + 8) == *(_QWORD *)a3 )
      return a1 + 24LL * (unsigned int)v10;
    v10 = ((int)v10 + 1) % a2;
  }
  if ( v11 != -1 )
    LODWORD(v10) = v11;
  return a1 + 24LL * (unsigned int)v10;
}
