/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C01972B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  _WORD *v5; // r14
  unsigned int v6; // esi
  unsigned int v7; // ebx
  _WORD *PoolWithTag; // rbx
  int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // r10d
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v19[9]; // [rsp+60h] [rbp-48h] BYREF
  signed __int32 v20; // [rsp+B8h] [rbp+10h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v4 = *((_QWORD *)a2 + 23);
  v5 = (_WORD *)*((_QWORD *)a2 + 3);
  v6 = *(_DWORD *)(v4 + 8);
  if ( v6 >= 0x68 )
  {
    if ( v6 >= 0x240 )
    {
      v6 = 576;
      PoolWithTag = (_WORD *)*((_QWORD *)a2 + 3);
      v10 = 0;
      v20 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x240uLL, 0x6646744Eu);
      v10 = 0;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1195454LL);
      v20 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v19, (__int64)v18, (__int64)v17, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1195474LL);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x240uLL);
      v11 = v21;
      v12 = *(_QWORD *)(v21 + 824);
      *PoolWithTag = *(_WORD *)v12;
      PoolWithTag[1] = *(_WORD *)(v12 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v12 + 4);
      v13 = 0;
      v14 = NtfsNumberProcessors;
      while ( v13 < v14 )
      {
        v15 = 576LL * v13;
        v16 = *(_QWORD *)(v11 + 824);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(v15 + v16 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(v15 + v16 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(v15 + v16 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(v15 + v16 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(v15 + v16 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(v15 + v16 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(v15 + v16 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(v15 + v16 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(v15 + v16 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(v15 + v16 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(v15 + v16 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(v15 + v16 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(v15 + v16 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(v15 + v16 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(v15 + v16 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(v15 + v16 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(v15 + v16 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(v15 + v16 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(v15 + v16 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(v15 + v16 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(v15 + v16 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(v15 + v16 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(v15 + v16 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(v15 + v16 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(v15 + v16 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(v15 + v16 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(v15 + v16 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(v15 + v16 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(v15 + v16 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(v15 + v16 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(v15 + v16 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(v15 + v16 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(v15 + v16 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(v15 + v16 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(v15 + v16 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(v15 + v16 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(v15 + v16 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(v15 + v16 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(v15 + v16 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(v15 + v16 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(v15 + v16 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(v15 + v16 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(v15 + v16 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(v15 + v16 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(v15 + v16 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(v15 + v16 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(v15 + v16 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(v15 + v16 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(v15 + v16 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(v15 + v16 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(v15 + v16 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(v15 + v16 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(v15 + v16 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(v15 + v16 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(v15 + v16 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(v15 + v16 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(v15 + v16 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(v15 + v16 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(v15 + v16 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(v15 + v16 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(v15 + v16 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(v15 + v16 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(v15 + v16 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(v15 + v16 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(v15 + v16 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(v15 + v16 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(v15 + v16 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(v15 + v16 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(v15 + v16 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(v15 + v16 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(v15 + v16 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(v15 + v16 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(v15 + v16 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(v15 + v16 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(v15 + v16 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(v15 + v16 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(v15 + v16 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(v15 + v16 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(v15 + v16 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(v15 + v16 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(v15 + v16 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(v15 + v16 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(v15 + v16 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(v15 + v16 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(v15 + v16 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(v15 + v16 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(v15 + v16 + 568);
        ++v13;
      }
      if ( PoolWithTag != v5 )
        memmove(v5, PoolWithTag, v6);
      *((_QWORD *)a2 + 7) = v6;
    }
    if ( PoolWithTag != v5 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 1195634LL);
    v7 = v20;
    LOBYTE(v10) = v20 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v20, 1u, v10);
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1195438LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1195439LL);
  }
  return v7;
}
