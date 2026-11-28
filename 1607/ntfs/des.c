/*
 * XREFs of des @ 0x1C0053544
 * Callers:
 *     EfsDesDec @ 0x1C00515B0 (EfsDesDec.c)
 *     EfsDesEnc @ 0x1C0051640 (EfsDesEnc.c)
 *     desx @ 0x1C00525C0 (desx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall des(_DWORD *a1, _DWORD *a2, __int64 a3, int a4)
{
  int v5; // r11d
  __int64 v6; // rsi
  unsigned int v7; // eax
  int v8; // r11d
  int v9; // r10d
  unsigned int v10; // ebx
  int v11; // r11d
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // r11d
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  unsigned int v19; // r10d
  int v20; // ebx
  int v21; // r10d
  int v22; // ebx
  unsigned int *v23; // r15
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  unsigned int v26; // ecx
  unsigned __int64 v27; // rcx
  unsigned int v28; // r9d
  unsigned int *v29; // r15
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  unsigned __int64 v33; // rcx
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

  v5 = __ROL4__(*a2, 4);
  v6 = 8LL;
  v7 = (v5 ^ a2[1]) & 0xF0F0F0F0;
  v8 = v7 ^ v5;
  v9 = __ROL4__(v7 ^ a2[1], 20);
  v10 = (v9 ^ v8) & 0xFFF0000F;
  v11 = v10 ^ v8;
  v12 = __ROL4__(v9 ^ v10, 14);
  v13 = (v11 ^ v12) & 0x33333333;
  v14 = v13 ^ v12;
  v15 = __ROL4__(v13 ^ v11, 22);
  v16 = (v14 ^ v15) & 0x3FC03FC;
  v17 = v16 ^ v14;
  v18 = __ROL4__(v15 ^ v16, 9);
  v19 = (v18 ^ v17) & 0xAAAAAAAA;
  v20 = v19 ^ v17;
  v21 = v18 ^ v19;
  v22 = __ROL4__(v20, 1);
  if ( a4 )
  {
    v29 = (unsigned int *)(a3 + 8);
    do
    {
      v30 = __ROR4__(v21 ^ *(v29 - 1), 4);
      v31 = v21 ^ *(v29 - 2);
      v32 = *v29;
      v29 += 4;
      v22 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v30 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v31 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v30 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v31 >> 24) & 0xFC) + 1536);
      v33 = v22 ^ v32;
      v34 = __ROR4__(v22 ^ *(v29 - 3), 4);
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v34 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v33 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v34 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)(unsigned int)v33 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)(unsigned int)v33 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v33 >> 24) & 0xFC) + 1536);
      --v6;
    }
    while ( v6 );
  }
  else
  {
    v23 = (unsigned int *)(a3 + 112);
    do
    {
      v24 = __ROR4__(v21 ^ v23[3], 4);
      v25 = v21 ^ v23[2];
      v26 = *v23;
      v23 -= 4;
      v22 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v24 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v25 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v24 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v25 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v25 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v25 >> 24) & 0xFC) + 1536);
      v27 = v22 ^ v26;
      v28 = __ROR4__(v22 ^ v23[5], 4);
      v21 ^= *(_DWORD *)((char *)&Spbox + ((unsigned __int8)v28 & 0xFC) + 256) ^ *(_DWORD *)((char *)&Spbox
                                                                                           + ((unsigned __int8)v27 & 0xFC)) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 8) & 0xFC) + 768) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 16) & 0xFC) + 1280) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)v28 >> 24) & 0xFC) + 1792) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)(unsigned int)v27 >> 8) & 0xFC) + 512) ^ *(_DWORD *)((char *)&Spbox + (((unsigned __int64)(unsigned int)v27 >> 16) & 0xFC) + 1024) ^ *(_DWORD *)((char *)&Spbox + ((v27 >> 24) & 0xFC) + 1536);
      --v6;
    }
    while ( v6 );
  }
  v35 = __ROR4__(v21, 1);
  v36 = (v35 ^ v22) & 0xAAAAAAAA;
  v37 = v36 ^ v35;
  v38 = __ROR4__(v22 ^ v36, 9);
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
