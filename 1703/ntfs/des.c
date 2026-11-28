/*
 * XREFs of des @ 0x1C00546C4
 * Callers:
 *     EfsDesDec @ 0x1C0051DE0 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C0051E70 (EfsDesEnc.c)
 *     desx @ 0x1C0053710 (desx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall des(_DWORD *a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // r11d
  __int64 v5; // rsi
  unsigned int v6; // eax
  int v7; // r11d
  int v8; // r10d
  unsigned int v9; // ebx
  int v10; // r11d
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int v14; // r11d
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // ebx
  unsigned int v20; // r10d
  unsigned int v21; // ebx
  int *v22; // r15
  unsigned int v23; // r9d
  int v24; // edx
  int v25; // r9d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned int v28; // r9d
  int *v29; // r15
  unsigned int v30; // r8d
  int v31; // r9d
  unsigned __int64 v32; // r8
  unsigned __int64 v33; // r8
  unsigned int v34; // r9d
  int v35; // r10d
  unsigned int v36; // r8d
  int v37; // r10d
  int v38; // r8d
  int v39; // eax
  int v40; // r10d
  int v41; // r8d
  int v42; // edx
  int v43; // r8d
  int v44; // edx
  unsigned int v45; // eax
  int v46; // r8d
  int v47; // edx
  __int64 result; // rax

  v4 = __ROL4__(*a2, 4);
  v5 = 8LL;
  v6 = (v4 ^ a2[1]) & 0xF0F0F0F0;
  v7 = v6 ^ v4;
  v8 = __ROL4__(v6 ^ a2[1], 20);
  v9 = (v8 ^ v7) & 0xFFF0000F;
  v10 = v9 ^ v7;
  v11 = __ROL4__(v8 ^ v9, 14);
  v12 = (v10 ^ v11) & 0x33333333;
  v13 = v12 ^ v11;
  v14 = __ROL4__(v12 ^ v10, 22);
  v15 = (v13 ^ v14) & 0x3FC03FC;
  v16 = v15 ^ v13;
  v17 = __ROL4__(v14 ^ v15, 9);
  v18 = (v17 ^ v16) & 0xAAAAAAAA;
  v19 = v18 ^ v16;
  v20 = v17 ^ v18;
  v21 = __ROL4__(v19, 1);
  if ( a4 )
  {
    v29 = (int *)(a3 + 12);
    do
    {
      v30 = __ROR4__(v20 ^ *(v29 - 2), 4);
      v31 = *v29;
      v21 ^= *(_DWORD *)((char *)&Spbox + ((v20 ^ (unsigned __int64)(unsigned int)*(v29 - 3)) & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v30 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v29 - 3)) >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v29 - 3)) >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v29 - 3)) >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 8) & 0xFC) + 768);
      v32 = (unsigned int)*(v29 - 1);
      v29 += 4;
      v33 = v21 ^ v32;
      v34 = __ROR4__(v21 ^ v31, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v34 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v33 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 24) & 0xFC) + 1536);
      --v5;
    }
    while ( v5 );
  }
  else
  {
    v22 = (int *)(a3 + 116);
    do
    {
      v23 = __ROR4__(v20 ^ v22[2], 4);
      v24 = *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v23 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                          + ((v20 ^ (unsigned __int64)(unsigned int)v22[1]) & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 8) & 0xFC) + 512);
      v25 = *v22;
      v21 ^= v24;
      v26 = (unsigned int)*(v22 - 1);
      v22 -= 4;
      v27 = v21 ^ v26;
      v28 = __ROR4__(v21 ^ v25, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v28 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v27 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v27 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v27 >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + ((v27 >> 8) & 0xFC) + 512);
      --v5;
    }
    while ( v5 );
  }
  v35 = __ROR4__(v20, 1);
  v36 = (v35 ^ v21) & 0xAAAAAAAA;
  v37 = v36 ^ v35;
  v38 = __ROR4__(v21 ^ v36, 9);
  v39 = (v37 ^ v38) & 0x3FC03FC;
  v40 = v39 ^ v37;
  v41 = __ROR4__(v39 ^ v38, 22);
  v42 = (v41 ^ v40) & 0x33333333;
  v43 = v42 ^ v41;
  v44 = __ROR4__(v40 ^ v42, 14);
  v45 = (v44 ^ v43) & 0xFFF0000F;
  v46 = v45 ^ v43;
  v47 = __ROR4__(v45 ^ v44, 20);
  result = (unsigned int)__ROR4__(v46 ^ (v46 ^ v47) & 0xF0F0F0F0, 4);
  *a1 = result;
  a1[1] = v47 ^ (v46 ^ v47) & 0xF0F0F0F0;
  return result;
}
