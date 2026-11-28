/*
 * XREFs of des @ 0x1C0057F50
 * Callers:
 *     EfsDesDec @ 0x1C00553D0 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C0055460 (EfsDesEnc.c)
 *     desx @ 0x1C0056F9C (desx.c)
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
  int v24; // eax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r8
  unsigned int v27; // r9d
  int *v28; // r15
  unsigned int v29; // r8d
  int v30; // r9d
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // r8
  unsigned int v33; // r9d
  int v34; // r10d
  unsigned int v35; // r8d
  int v36; // r10d
  int v37; // r8d
  int v38; // eax
  int v39; // r10d
  int v40; // r8d
  int v41; // edx
  int v42; // r8d
  int v43; // edx
  unsigned int v44; // eax
  int v45; // r8d
  int v46; // edx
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
    v28 = (int *)(a3 + 12);
    do
    {
      v29 = __ROR4__(v20 ^ *(v28 - 2), 4);
      v30 = *v28;
      v21 ^= *(_DWORD *)((char *)&Spbox + ((v20 ^ (unsigned __int64)(unsigned int)*(v28 - 3)) & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v29 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v28 - 3)) >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v28 - 3)) >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)*(v28 - 3)) >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v29 >> 8) & 0xFC) + 768);
      v31 = (unsigned int)*(v28 - 1);
      v28 += 4;
      v32 = v21 ^ v31;
      v33 = __ROR4__(v21 ^ v30, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v33 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v32 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v33 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v33 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v33 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v32 >> 24) & 0xFC) + 1536);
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
      v24 = *v22;
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v23 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((v20 ^ (unsigned __int64)(unsigned int)v22[1]) & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v23 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((v20 ^ (unsigned __int64)(unsigned int)v22[1]) >> 8) & 0xFC) + 512);
      v25 = (unsigned int)*(v22 - 1);
      v22 -= 4;
      v26 = v21 ^ v25;
      v27 = __ROR4__(v21 ^ v24, 4);
      v20 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v27 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v26 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 24) & 0xFC) + 1536) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v27 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + ((v26 >> 8) & 0xFC) + 512);
      --v5;
    }
    while ( v5 );
  }
  v34 = __ROR4__(v20, 1);
  v35 = (v34 ^ v21) & 0xAAAAAAAA;
  v36 = v35 ^ v34;
  v37 = __ROR4__(v21 ^ v35, 9);
  v38 = (v36 ^ v37) & 0x3FC03FC;
  v39 = v38 ^ v36;
  v40 = __ROR4__(v38 ^ v37, 22);
  v41 = (v40 ^ v39) & 0x33333333;
  v42 = v41 ^ v40;
  v43 = __ROR4__(v39 ^ v41, 14);
  v44 = (v43 ^ v42) & 0xFFF0000F;
  v45 = v44 ^ v42;
  v46 = __ROR4__(v44 ^ v43, 20);
  result = (unsigned int)__ROR4__(v45 ^ (v45 ^ v46) & 0xF0F0F0F0, 4);
  *a1 = result;
  a1[1] = v46 ^ (v45 ^ v46) & 0xF0F0F0F0;
  return result;
}
