/*
 * XREFs of IpGetAllGlobalParameters @ 0x1C00A5A10
 * Callers:
 *     <none>
 * Callees:
 *     IppAddGlobalOffloadStatistics @ 0x1C00A5F24 (IppAddGlobalOffloadStatistics.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IpGetAllGlobalParameters(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // r14
  int v5; // edi
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  char v24; // al
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  int v32; // eax
  unsigned __int8 CurrentIrql; // r14
  unsigned int v34; // eax
  int LockArray_high; // edi
  unsigned int v36; // r12d
  unsigned int v37; // r13d
  int v38; // esi
  int v39; // edx
  __int64 v40; // r8
  __int64 v41; // r15
  __int64 v42; // rcx
  int v43; // eax
  ULONG ActiveProcessorCount; // eax
  void *v45; // rcx
  size_t v46; // r8
  _QWORD Src[26]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v49[12]; // [rsp+F0h] [rbp-10h] BYREF
  int v51; // [rsp+1C8h] [rbp+C8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 < 0 )
    return 3221225485LL;
  if ( v3 > 1 )
  {
    if ( v3 == 2 )
      return 2147483674LL;
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = -1;
  if ( v4 )
  {
    memset((char *)v49 + 4, 0, 0x80uLL);
    LODWORD(v49[0]) = *(_DWORD *)(v2 + 17676);
    v6 = *(_DWORD *)(v2 + 17696);
    if ( v6 == -1 )
      v7 = -1;
    else
      v7 = v6 >> 1;
    DWORD1(v49[0]) = v7;
    v8 = *(_DWORD *)(v2 + 17680);
    if ( v8 == -1 )
      v9 = -1;
    else
      v9 = v8 >> 1;
    DWORD2(v49[0]) = v9;
    v10 = *(_DWORD *)(v2 + 17684) + *(_DWORD *)(v2 + 17700);
    if ( v10 == -1 )
      v11 = -1;
    else
      v11 = v10 >> 1;
    HIDWORD(v49[0]) = v11;
    LODWORD(v49[1]) = *(_DWORD *)(v2 + 17688);
    v12 = *(_DWORD *)(v2 + 17692);
    if ( v12 == -1 )
      v13 = -1;
    else
      v13 = v12 >> 1;
    DWORD1(v49[1]) = v13;
    DWORD2(v49[1]) = *(unsigned __int8 *)(v2 + 17576);
    HIDWORD(v49[1]) = *(_DWORD *)(v2 + 17580);
    DWORD1(v49[2]) = *(_DWORD *)(v2 + 20508);
    LODWORD(v49[2]) = *(_DWORD *)(v2 + 17584);
    WORD6(v49[7]) = *(_WORD *)(v2 + 17629);
    BYTE14(v49[7]) = *(_BYTE *)(v2 + 17631);
    HIDWORD(v49[3]) = *(unsigned __int8 *)(v2 + 17632);
    v14 = *(_DWORD *)(v2 + 17636);
    if ( v14 == -1 )
      v15 = -1;
    else
      v15 = v14 >> 1;
    LODWORD(v49[3]) = v15;
    v16 = *(_DWORD *)(v2 + 17640);
    if ( v16 == -1 )
      v17 = -1;
    else
      v17 = v16 >> 1;
    DWORD1(v49[3]) = v17;
    v18 = *(_DWORD *)(v2 + 17644);
    if ( v18 == -1 )
      v19 = -1;
    else
      v19 = v18 >> 1;
    v20 = *(_DWORD *)(v2 + 17604);
    DWORD2(v49[3]) = v19;
    LODWORD(v49[4]) = *(_DWORD *)(v2 + 17648);
    *((_QWORD *)&v49[5] + 1) = *(_QWORD *)(v2 + 17596);
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
          LODWORD(v49[6]) = 4;
      }
      else
      {
        LODWORD(v49[6]) = 3;
      }
    }
    else
    {
      LODWORD(v49[6]) = 2;
    }
    v23 = *(_DWORD *)(v2 + 17612) == 0;
    DWORD1(v49[6]) = *(_DWORD *)(v2 + 17608);
    v24 = *(_BYTE *)(v2 + 17616);
    BYTE8(v49[6]) = v23;
    BYTE9(v49[6]) = v24;
    *(_DWORD *)((char *)&v49[6] + 10) = *(_DWORD *)(v2 + 17617);
    HIWORD(v49[6]) = *(_WORD *)(v2 + 17621);
    LOWORD(v49[7]) = *(_WORD *)(v2 + 17623);
    DWORD2(v49[7]) = *(unsigned __int16 *)(v2 + 17588);
    LOBYTE(v49[8]) = *(_BYTE *)(v2 + 17627);
    v25 = v49[1];
    *(_OWORD *)v4 = v49[0];
    v26 = v49[2];
    *(_OWORD *)(v4 + 16) = v25;
    v27 = v49[3];
    *(_OWORD *)(v4 + 32) = v26;
    v28 = v49[4];
    *(_OWORD *)(v4 + 48) = v27;
    v29 = v49[5];
    *(_OWORD *)(v4 + 64) = v28;
    v30 = v49[6];
    *(_OWORD *)(v4 + 80) = v29;
    v31 = v49[7];
    v32 = v49[8];
    *(_OWORD *)(v4 + 96) = v30;
    *(_OWORD *)(v4 + 112) = v31;
    *(_DWORD *)(v4 + 128) = v32;
  }
  if ( *(_QWORD *)(v1 + 56) )
  {
    memset((char *)Src + 4, 0, 0xCCuLL);
    CurrentIrql = KeGetCurrentIrql();
    LODWORD(Src[0]) = *(_DWORD *)(v2 + 17720);
    HIDWORD(Src[0]) = *(_DWORD *)(v2 + 496);
    LODWORD(Src[1]) = *(_DWORD *)(v2 + 17328);
    HIDWORD(Src[1]) = *(_DWORD *)(v2 + 17784);
    v34 = *(_DWORD *)(v2 + 17700);
    if ( v34 != -1 )
      v5 = v34 >> 1;
    LODWORD(Src[24]) = v5;
    if ( CurrentIrql == 2 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_29:
      v36 = HIDWORD(Src[22]);
      v37 = Src[22];
      v38 = Src[25];
      v39 = Src[21];
      LODWORD(v40) = Src[20];
      v41 = LockArray_high;
      while ( 1 )
      {
        v42 = *(_QWORD *)(v2 + 18192) + 192 * v41;
        Src[2] += *(_QWORD *)v42;
        Src[3] += *(_QWORD *)(v42 + 8);
        Src[4] += *(_QWORD *)(v42 + 16);
        Src[5] += *(_QWORD *)(v42 + 24);
        Src[6] += *(_QWORD *)(v42 + 32);
        Src[7] += *(_QWORD *)(v42 + 40);
        Src[8] += *(_QWORD *)(v42 + 48);
        Src[9] += *(_QWORD *)(v42 + 56);
        Src[10] += *(_QWORD *)(v42 + 64);
        v37 += *(_DWORD *)(v42 + 156);
        v36 += *(_DWORD *)(v42 + 160);
        Src[11] += *(_QWORD *)(v42 + 72);
        Src[12] += *(_QWORD *)(v42 + 80);
        Src[13] += *(_QWORD *)(v42 + 88);
        Src[14] += *(_QWORD *)(v42 + 96);
        Src[15] += *(_QWORD *)(v42 + 104);
        LODWORD(Src[16]) += *(_DWORD *)(v42 + 112);
        LODWORD(Src[17]) += *(_DWORD *)(v42 + 120);
        HIDWORD(Src[17]) += *(_DWORD *)(v42 + 124);
        LODWORD(Src[18]) += *(_DWORD *)(v42 + 128);
        HIDWORD(Src[18]) += *(_DWORD *)(v42 + 132);
        LODWORD(Src[19]) += *(_DWORD *)(v42 + 136);
        HIDWORD(Src[19]) += *(_DWORD *)(v42 + 140);
        v40 = (unsigned int)(*(_DWORD *)(v42 + 144) + *(_DWORD *)(v42 + 176) + v40);
        HIDWORD(Src[20]) += *(_DWORD *)(v42 + 148);
        v39 += *(_DWORD *)(v42 + 152) + *(_DWORD *)(v42 + 172);
        LODWORD(Src[20]) = v40;
        v43 = *(_DWORD *)(v42 + 164) + LODWORD(Src[23]);
        LODWORD(Src[21]) = v39;
        v38 += *(_DWORD *)(v42 + 188);
        LODWORD(Src[23]) = v43;
        HIDWORD(Src[23]) += *(_DWORD *)(v42 + 168);
        HIDWORD(Src[24]) += *(_DWORD *)(v42 + 184);
        if ( CurrentIrql )
          break;
        if ( v41 == -1 )
        {
          LockArray_high = 0;
          v41 = 0LL;
        }
        else
        {
          ++LockArray_high;
          ++v41;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v39 = Src[21];
          v40 = LODWORD(Src[20]);
          if ( LockArray_high == ActiveProcessorCount )
            break;
        }
      }
      LODWORD(Src[25]) = v38;
      v1 = a1;
      HIDWORD(Src[21]) = v36 + v37;
      Src[22] = __PAIR64__(v36, v37);
      if ( !CurrentIrql )
        IppAddGlobalOffloadStatistics(v2, Src, v40);
      memmove(*(void **)(a1 + 56), Src, *(unsigned int *)(a1 + 64));
      goto LABEL_36;
    }
    if ( !CurrentIrql )
    {
      LockArray_high = 0;
      goto LABEL_29;
    }
    return 3221225485LL;
  }
LABEL_36:
  v45 = *(void **)(v1 + 72);
  if ( v45 )
  {
    v46 = *(unsigned int *)(v1 + 80);
    v51 = 60;
    memmove(v45, &v51, v46);
  }
  return 0LL;
}
