/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C013930C
 * Callers:
 *     LfsRestartLogFile @ 0x1C01357E8 (LfsRestartLogFile.c)
 * Callees:
 *     LfsFindOldestClientLsn @ 0x1C00FD08C (LfsFindOldestClientLsn.c)
 *     LfsNextLogPageOffset @ 0x1C01392E4 (LfsNextLogPageOffset.c)
 *     LfsLsnFinalOffset @ 0x1C01395BC (LfsLsnFinalOffset.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rax
  unsigned __int16 v10; // dx
  unsigned int v11; // r8d
  int v12; // ecx
  int v13; // r9d
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rax
  unsigned int v17; // eax
  int v18; // eax
  int v19; // edx
  unsigned int v20; // edx
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // edx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 *v30; // r8
  __int64 v31; // rdx
  int v32; // ecx
  signed __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // eax
  unsigned __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v41; // [rsp+30h] [rbp+8h] BYREF
  char v42; // [rsp+48h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) != 0 )
  {
    *(_QWORD *)(a1 + 32) = a2;
  }
  else
  {
    v6 = *(_QWORD *)(a3 + 24);
    if ( a2 < v6 )
      v6 = a2;
    *(_QWORD *)(a1 + 32) = v6;
  }
  v7 = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 120) = v7;
  *(_DWORD *)(a1 + 124) = 64 - v7;
  v8 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v9 = v8 >> (64 - (unsigned __int8)v7);
  *(_QWORD *)(a1 + 104) = v9;
  *(_QWORD *)(a1 + 112) = v9 + 1;
  v10 = *(_WORD *)(a3 + 8);
  v11 = *(_DWORD *)(a1 + 40);
  v12 = a4;
  v13 = *(_DWORD *)(a1 + 428);
  LODWORD(v9) = *(_DWORD *)(a1 + 40) - v12;
  *(_WORD *)(a1 + 256) = v10;
  *(_DWORD *)(a1 + 76) = v12;
  *(_DWORD *)(a1 + 84) = v9;
  if ( (v13 & 8) != 0 )
  {
    v14 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v14;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v15 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v15;
    if ( v14 + v15 > v11 )
      ExRaiseStatus(-1073741774);
    v16 = v11 - v15;
    *(_QWORD *)(a1 + 160) = 2 * v11;
    *(_QWORD *)(a1 + 88) = v16;
    v17 = v16 - v14;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    v18 = v10;
    v19 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 160 * v18 + 40;
    v20 = (v19 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    *(_DWORD *)(a1 + 80) = v20;
    v17 = v11 - v20;
    *(_QWORD *)(a1 + 88) = v11 - v20;
  }
  v21 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a1 + 408) = v17;
  v22 = *(_QWORD *)(a1 + 56);
  v23 = v8 << v21 >> ((unsigned __int8)v21 - 3);
  if ( v23 >= v22 )
  {
    LfsLsnFinalOffset(a1, v8, *(unsigned int *)(a3 + 32), &v41);
    v24 = v41;
    if ( v41 <= v23 )
    {
      ++*(_QWORD *)(a1 + 104);
      *(_DWORD *)(a1 + 428) |= 1u;
    }
    v25 = *(_DWORD *)(a1 + 40);
    v26 = *(_DWORD *)(a1 + 428);
    v41 = __PAIR64__(HIDWORD(v24), (unsigned int)v24 & *(_DWORD *)(a1 + 48));
    v27 = v25 - (v24 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v26 & 8) != 0 && v27 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v28 = v41;
      *(_DWORD *)(a1 + 428) = v26 | 0x10;
      *(_DWORD *)(a1 + 72) = v25 - v27;
      *(_QWORD *)(a1 + 64) = v28;
    }
    else
    {
      LfsNextLogPageOffset(a1, v41, (signed __int64 *)(a1 + 64), &v42);
    }
  }
  else
  {
    *(_QWORD *)(a1 + 64) = v22;
    *(_DWORD *)(a1 + 428) = v13 | 4;
  }
  v29 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v29, (_QWORD *)(a1 + 264));
  v31 = *v30;
  v32 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v30;
  *(_QWORD *)(a1 + 344) = v31;
  v33 = (unsigned __int64)(v31 << v32) >> ((unsigned __int8)v32 - 3);
  v34 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v33;
  if ( v33 < v34 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v35 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v35 )
      *(_DWORD *)(a1 + 192) = v35;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v36 = *(_QWORD *)(a1 + 32) - v34;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v37 = *(_DWORD *)(a1 + 52);
  v38 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v36;
  v39 = v36 >> v37;
  *(_QWORD *)(a1 + 392) = v39 * v38;
  *(_QWORD *)(a1 + 368) = v39 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
