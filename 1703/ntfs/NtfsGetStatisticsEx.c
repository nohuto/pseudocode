/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C01B5FC4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  _WORD *v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rbx
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // r10d
  __int64 v16; // rcx
  _BYTE v17[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v19[9]; // [rsp+60h] [rbp-48h] BYREF
  signed __int32 v20; // [rsp+B8h] [rbp+10h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (_WORD *)*((_QWORD *)a2 + 3);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 >= 0x68 )
  {
    if ( v8 >= 0x240 )
    {
      v8 = 576;
      PoolWithTag = (_WORD *)*((_QWORD *)a2 + 3);
      v20 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x240uLL, 0x6646744Eu);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1195485LL);
      v20 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v21, v19, (__int64)v18, (__int64)v17, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1195505LL);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x240uLL);
      v12 = v21;
      v13 = *(_QWORD *)(v21 + 872);
      *PoolWithTag = *(_WORD *)v13;
      PoolWithTag[1] = *(_WORD *)(v13 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v13 + 4);
      v14 = 0LL;
      v15 = NtfsNumberProcessors;
      while ( (unsigned int)v14 < v15 )
      {
        v16 = *(_QWORD *)(v12 + 872);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(576 * v14 + v16 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(576 * v14 + v16 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(576 * v14 + v16 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(576 * v14 + v16 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(576 * v14 + v16 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(576 * v14 + v16 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(576 * v14 + v16 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(576 * v14 + v16 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(576 * v14 + v16 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(576 * v14 + v16 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(576 * v14 + v16 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(576 * v14 + v16 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(576 * v14 + v16 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(576 * v14 + v16 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(576 * v14 + v16 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(576 * v14 + v16 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(576 * v14 + v16 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(576 * v14 + v16 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(576 * v14 + v16 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(576 * v14 + v16 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(576 * v14 + v16 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(576 * v14 + v16 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(576 * v14 + v16 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(576 * v14 + v16 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(576 * v14 + v16 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(576 * v14 + v16 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(576 * v14 + v16 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(576 * v14 + v16 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(576 * v14 + v16 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(576 * v14 + v16 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(576 * v14 + v16 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(576 * v14 + v16 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(576 * v14 + v16 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(576 * v14 + v16 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(576 * v14 + v16 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(576 * v14 + v16 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(576 * v14 + v16 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(576 * v14 + v16 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(576 * v14 + v16 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(576 * v14 + v16 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(576 * v14 + v16 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(576 * v14 + v16 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(576 * v14 + v16 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(576 * v14 + v16 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(576 * v14 + v16 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(576 * v14 + v16 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(576 * v14 + v16 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(576 * v14 + v16 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(576 * v14 + v16 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(576 * v14 + v16 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(576 * v14 + v16 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(576 * v14 + v16 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(576 * v14 + v16 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(576 * v14 + v16 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(576 * v14 + v16 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(576 * v14 + v16 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(576 * v14 + v16 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(576 * v14 + v16 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(576 * v14 + v16 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(576 * v14 + v16 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(576 * v14 + v16 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(576 * v14 + v16 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(576 * v14 + v16 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(576 * v14 + v16 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(576 * v14 + v16 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(576 * v14 + v16 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(576 * v14 + v16 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(576 * v14 + v16 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(576 * v14 + v16 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(576 * v14 + v16 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(576 * v14 + v16 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(576 * v14 + v16 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(576 * v14 + v16 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(576 * v14 + v16 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(576 * v14 + v16 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(576 * v14 + v16 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(576 * v14 + v16 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(576 * v14 + v16 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(576 * v14 + v16 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(576 * v14 + v16 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(576 * v14 + v16 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(576 * v14 + v16 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(576 * v14 + v16 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(576 * v14 + v16 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(576 * v14 + v16 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(576 * v14 + v16 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(576 * v14 + v16 + 568);
        v14 = (unsigned int)(v14 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      *((_QWORD *)a2 + 7) = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1195665LL);
    v9 = v20;
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v20, v12, v20 >= 0);
  }
  else
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1195469LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1195470LL);
  }
  return v9;
}
