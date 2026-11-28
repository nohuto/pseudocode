/*
 * XREFs of LfsUpdateLfcbFromRestart @ 0x1C012AB24
 * Callers:
 *     LfsRestartLogFile @ 0x1C012C65C (LfsRestartLogFile.c)
 * Callees:
 *     LfsLsnFinalOffset @ 0x1C012AAAC (LfsLsnFinalOffset.c)
 *     LfsNextLogPageOffset @ 0x1C012ADB0 (LfsNextLogPageOffset.c)
 *     LfsFindCurrentAvail @ 0x1C012C550 (LfsFindCurrentAvail.c)
 *     LfsFindOldestClientLsn @ 0x1C012C620 (LfsFindOldestClientLsn.c)
 */

__int64 __fastcall LfsUpdateLfcbFromRestart(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  int v6; // eax
  int v7; // r14d
  int v8; // esi
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r15
  unsigned __int16 v12; // dx
  int v13; // edx
  int v14; // ecx
  signed __int64 v15; // rax
  signed __int64 v16; // rbp
  signed __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // ecx
  signed __int64 v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // r8
  __int64 v23; // rdx
  int v24; // ecx
  signed __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  int v28; // ecx
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  __int64 v32; // rax
  int v33; // eax
  int v34; // edx
  unsigned int v35; // edx
  __int64 v36; // rax
  unsigned int v37; // eax
  signed __int64 v38; // [rsp+50h] [rbp+8h] BYREF
  char v39; // [rsp+68h] [rbp+20h] BYREF

  if ( (*(_BYTE *)(a3 + 14) & 2) != 0 )
  {
    *(_QWORD *)(a1 + 32) = a2;
  }
  else
  {
    v32 = *(_QWORD *)(a3 + 24);
    if ( a2 < v32 )
      v32 = a2;
    *(_QWORD *)(a1 + 32) = v32;
  }
  v6 = *(_DWORD *)(a3 + 16);
  v7 = *(_DWORD *)(a1 + 40);
  v8 = *(_DWORD *)(a1 + 428);
  *(_DWORD *)(a1 + 120) = v6;
  *(_DWORD *)(a1 + 124) = 64 - v6;
  v9 = *(_QWORD *)a3;
  *(_QWORD *)(a1 + 280) = *(_QWORD *)a3;
  v10 = v9 >> (64 - (unsigned __int8)v6);
  *(_QWORD *)(a1 + 104) = v10;
  v11 = v10 + 1;
  *(_QWORD *)(a1 + 112) = v10 + 1;
  v12 = *(_WORD *)(a3 + 8);
  *(_WORD *)(a1 + 256) = v12;
  *(_DWORD *)(a1 + 76) = a4;
  *(_DWORD *)(a1 + 84) = v7 - a4;
  if ( (v8 & 8) != 0 )
  {
    v13 = *(unsigned __int16 *)(a3 + 36);
    *(_WORD *)(a1 + 96) = v13;
    *(_WORD *)(a1 + 216) = *(_WORD *)(a3 + 22);
    *(_DWORD *)(a1 + 236) = *(unsigned __int16 *)(a3 + 20);
    v14 = *(unsigned __int16 *)(a3 + 38);
    *(_DWORD *)(a1 + 80) = v14;
    *(_QWORD *)(a1 + 88) = (unsigned int)(v7 - v14);
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v7);
    *(_DWORD *)(a1 + 408) = v7 - v14 - v13;
  }
  else
  {
    *(_WORD *)(a1 + 96) = 48;
    v33 = v12;
    v34 = *(unsigned __int16 *)(a1 + 420) + 7;
    *(_WORD *)(a1 + 216) = 40;
    *(_DWORD *)(a1 + 236) = 160 * v33 + 40;
    v35 = (v34 + 2 * *(unsigned __int16 *)(a1 + 418)) & 0xFFFFFFF8;
    v36 = v7 - v35;
    *(_DWORD *)(a1 + 80) = v35;
    *(_QWORD *)(a1 + 88) = v36;
    *(_DWORD *)(a1 + 408) = v36;
  }
  v15 = *(_QWORD *)(a1 + 56);
  v16 = v9 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  if ( v16 < v15 )
  {
    *(_QWORD *)(a1 + 64) = v15;
    *(_DWORD *)(a1 + 428) = v8 | 4;
  }
  else
  {
    LfsLsnFinalOffset(a1, v9, *(_DWORD *)(a3 + 32), (unsigned __int64 *)&v38);
    v17 = v38;
    if ( v38 <= v16 )
    {
      *(_QWORD *)(a1 + 104) = v11;
      *(_DWORD *)(a1 + 428) = v8 | 1;
    }
    v18 = *(_DWORD *)(a1 + 428);
    v38 = __PAIR64__(HIDWORD(v17), (unsigned int)v17 & *(_DWORD *)(a1 + 48));
    v19 = v7 - (v17 & *(_DWORD *)(a1 + 44)) - 1;
    if ( (v18 & 8) != 0 && v19 >= *(unsigned __int16 *)(a1 + 96) )
    {
      v20 = v38;
      *(_DWORD *)(a1 + 428) = v18 | 0x10;
      *(_DWORD *)(a1 + 72) = v7 - v19;
      *(_QWORD *)(a1 + 64) = v20;
    }
    else
    {
      LfsNextLogPageOffset(a1, v38, a1 + 64, &v39);
    }
  }
  v21 = a3 + *(unsigned __int16 *)(a1 + 216);
  *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 280);
  LfsFindOldestClientLsn(a3, v21);
  v23 = *v22;
  v24 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 352) = *v22;
  *(_QWORD *)(a1 + 344) = v23;
  v25 = (unsigned __int64)(v23 << v24) >> ((unsigned __int8)v24 - 3);
  v26 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 272) = v25;
  if ( v25 < v26 )
    *(_DWORD *)(a1 + 428) |= 0x20u;
  if ( (*(_BYTE *)(a3 + 14) & 1) != 0 )
  {
    v37 = *(_DWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 192) > v37 )
      *(_DWORD *)(a1 + 192) = v37;
  }
  else
  {
    *(_DWORD *)(a1 + 428) |= 3u;
  }
  v27 = *(_QWORD *)(a1 + 32) - v26;
  *(_DWORD *)(a1 + 488) = *(_DWORD *)(a3 + 40);
  v28 = *(_DWORD *)(a1 + 52);
  v29 = *(unsigned int *)(a1 + 408);
  *(_QWORD *)(a1 + 376) = v27;
  v30 = v27 >> v28;
  *(_QWORD *)(a1 + 392) = v30 * v29;
  *(_QWORD *)(a1 + 368) = v30 * *(unsigned int *)(a1 + 88);
  return LfsFindCurrentAvail(a1);
}
