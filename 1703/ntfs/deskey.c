/*
 * XREFs of deskey @ 0x1C00537B8
 * Callers:
 *     desxkey @ 0x1C005377C (desxkey.c)
 *     SetKeyTable @ 0x1C020F300 (SetKeyTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall deskey(_DWORD *a1, _DWORD *a2)
{
  unsigned int v2; // r8d
  _BYTE *v3; // rdi
  __int64 v5; // rbp
  int v6; // eax
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  int v9; // eax
  unsigned int v10; // r11d
  int v11; // r8d
  int v12; // eax
  unsigned int v13; // r8d
  int v14; // r11d
  int v15; // eax
  int v16; // r11d
  unsigned int v17; // ebx
  unsigned int v18; // r11d
  int v19; // r11d
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r10d
  int v23; // eax
  unsigned int v24; // edx
  __int64 result; // rax

  v2 = a2[1];
  v3 = &double_shift;
  v5 = 16LL;
  v6 = (*a2 ^ (v2 >> 4)) & 0xF0F0F0F;
  v7 = (v6 ^ *a2 ^ ((v6 ^ *a2) << 18)) & 0xCCCC0000 ^ (((v6 ^ *a2 ^ ((v6 ^ *a2) << 18)) & 0xCCCC0000) >> 18) ^ v6 ^ *a2;
  v8 = ((16 * v6) ^ v2 ^ (((16 * v6) ^ v2) << 18)) & 0xCCCC0000 ^ ((((16 * v6) ^ v2 ^ (((16 * v6) ^ v2) << 18)) & 0xCCCC0000) >> 18) ^ (16 * v6) ^ v2;
  v9 = (v7 ^ (v8 >> 1)) & 0x55555555;
  v10 = v9 ^ v7;
  v11 = (2 * v9) ^ v8;
  v12 = (v11 ^ (v10 >> 8)) & 0xFF00FF;
  v13 = v12 ^ v11;
  v14 = (v12 << 8) ^ v10;
  v15 = (v14 ^ (v13 >> 1)) & 0x55555555;
  v16 = v15 ^ v14;
  v17 = ((2 * v15) ^ v13) & 0xFF00 | ((unsigned __int8)((2 * v15) ^ v13) << 16) | ((v16 & 0xF000000F | (((2 * v15) ^ v13) >> 12) & 0xFF0) >> 4);
  v18 = v16 & 0xFFFFFFF;
  do
  {
    if ( *v3 )
    {
      v19 = (v18 >> 2) | (v18 << 26);
      v20 = v17 << 26;
      v21 = v17 >> 2;
    }
    else
    {
      v19 = (v18 >> 1) | (v18 << 27);
      v20 = v17 << 27;
      v21 = v17 >> 1;
    }
    v18 = v19 & 0xFFFFFFF;
    v17 = (v21 | v20) & 0xFFFFFFF;
    ++v3;
    v22 = Sel[v18 & 0x3F] | Sel[(((unsigned __int8)v18 & 0xC0 | (unsigned __int64)((v18 >> 1) & 0xF00)) >> 6) + 64] | Sel[((v18 & 0x1E000 | (unsigned __int64)((v18 >> 1) & 0x60000)) >> 13) + 128] | Sel[((v18 & 0x100000 | ((v18 & 0xC00000 | (unsigned __int64)((v18 >> 1) & 0x7000000)) >> 1)) >> 20) + 192];
    v23 = Sel[(((unsigned __int8)v21 | (unsigned __int8)v20) & 0x3F) + 256] | Sel[((v17 >> 15) & 0x3F) + 384] | Sel[((((unsigned __int16)v21 | (unsigned __int16)v20) & 0x180 | (unsigned __int64)((v17 >> 1) & 0x1E00)) >> 7) + 320] | Sel[(((v21 | v20) & 0x1E00000 | (unsigned __int64)((v17 >> 1) & 0x6000000)) >> 21) + 448];
    v24 = v23 & 0xFFFF0000;
    result = (unsigned int)(v23 << 16);
    *a1 = __ROL4__(result | (unsigned __int16)v22, 2);
    a1[1] = __ROL4__(v24 | HIWORD(v22), 6);
    a1 += 2;
    --v5;
  }
  while ( v5 );
  return result;
}
