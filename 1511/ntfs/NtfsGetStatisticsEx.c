/*
 * XREFs of NtfsGetStatisticsEx @ 0x1C019C7D8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetStatisticsEx(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  _WORD *v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // ebx
  _WORD *PoolWithTag; // rbx
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // r10d
  __int64 v17; // rdx
  __int64 v18; // rcx
  _BYTE v19[8]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v21[9]; // [rsp+60h] [rbp-48h] BYREF
  NTSTATUS v22; // [rsp+B8h] [rbp+10h]
  __int64 v23; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a2[23];
  v7 = (_WORD *)a2[3];
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 >= 0x68 )
  {
    if ( v8 >= 0x240 )
    {
      v8 = 576;
      PoolWithTag = (_WORD *)a2[3];
      v12 = 0;
      v22 = 0;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x240uLL, 0x6646744Eu);
      v12 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1194818);
      v22 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v23, v21, (__int64)v20, (__int64)v19, 1) == 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1194838);
      v22 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, 0x240uLL);
      v13 = v23;
      v14 = *(_QWORD *)(v23 + 816);
      *PoolWithTag = *(_WORD *)v14;
      PoolWithTag[1] = *(_WORD *)(v14 + 2);
      *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)(v14 + 4);
      v15 = 0;
      v16 = NtfsNumberProcessors;
      while ( v15 < v16 )
      {
        v17 = 576LL * v15;
        v18 = *(_QWORD *)(v13 + 816);
        *((_QWORD *)PoolWithTag + 1) += *(_QWORD *)(v17 + v18 + 8);
        *((_QWORD *)PoolWithTag + 2) += *(_QWORD *)(v17 + v18 + 16);
        *((_QWORD *)PoolWithTag + 3) += *(_QWORD *)(v17 + v18 + 24);
        *((_QWORD *)PoolWithTag + 4) += *(_QWORD *)(v17 + v18 + 32);
        *((_QWORD *)PoolWithTag + 5) += *(_QWORD *)(v17 + v18 + 40);
        *((_QWORD *)PoolWithTag + 6) += *(_QWORD *)(v17 + v18 + 48);
        *((_QWORD *)PoolWithTag + 7) += *(_QWORD *)(v17 + v18 + 56);
        *((_QWORD *)PoolWithTag + 8) += *(_QWORD *)(v17 + v18 + 64);
        *((_QWORD *)PoolWithTag + 9) += *(_QWORD *)(v17 + v18 + 72);
        *((_QWORD *)PoolWithTag + 10) += *(_QWORD *)(v17 + v18 + 80);
        *((_QWORD *)PoolWithTag + 11) += *(_QWORD *)(v17 + v18 + 88);
        *((_QWORD *)PoolWithTag + 12) += *(_QWORD *)(v17 + v18 + 96);
        *((_DWORD *)PoolWithTag + 26) += *(_DWORD *)(v17 + v18 + 104);
        *((_DWORD *)PoolWithTag + 27) += *(_DWORD *)(v17 + v18 + 108);
        *((_QWORD *)PoolWithTag + 14) += *(_QWORD *)(v17 + v18 + 112);
        *((_QWORD *)PoolWithTag + 15) += *(_QWORD *)(v17 + v18 + 120);
        *((_QWORD *)PoolWithTag + 16) += *(_QWORD *)(v17 + v18 + 128);
        *((_QWORD *)PoolWithTag + 17) += *(_QWORD *)(v17 + v18 + 136);
        *((_DWORD *)PoolWithTag + 36) += *(_DWORD *)(v17 + v18 + 144);
        *((_DWORD *)PoolWithTag + 37) += *(_DWORD *)(v17 + v18 + 148);
        *((_DWORD *)PoolWithTag + 38) += *(_DWORD *)(v17 + v18 + 152);
        *((_DWORD *)PoolWithTag + 39) += *(_DWORD *)(v17 + v18 + 156);
        *((_DWORD *)PoolWithTag + 40) += *(_DWORD *)(v17 + v18 + 160);
        *((_DWORD *)PoolWithTag + 41) += *(_DWORD *)(v17 + v18 + 164);
        *((_DWORD *)PoolWithTag + 42) += *(_DWORD *)(v17 + v18 + 168);
        *((_QWORD *)PoolWithTag + 22) += *(_QWORD *)(v17 + v18 + 176);
        *((_QWORD *)PoolWithTag + 23) += *(_QWORD *)(v17 + v18 + 184);
        *((_DWORD *)PoolWithTag + 48) += *(_DWORD *)(v17 + v18 + 192);
        *((_DWORD *)PoolWithTag + 49) += *(_DWORD *)(v17 + v18 + 196);
        *((_DWORD *)PoolWithTag + 50) += *(_DWORD *)(v17 + v18 + 200);
        *((_DWORD *)PoolWithTag + 51) += *(_DWORD *)(v17 + v18 + 204);
        *((_DWORD *)PoolWithTag + 52) += *(_DWORD *)(v17 + v18 + 208);
        *((_DWORD *)PoolWithTag + 53) += *(_DWORD *)(v17 + v18 + 212);
        *((_DWORD *)PoolWithTag + 54) += *(_DWORD *)(v17 + v18 + 216);
        *((_QWORD *)PoolWithTag + 28) += *(_QWORD *)(v17 + v18 + 224);
        *((_QWORD *)PoolWithTag + 29) += *(_QWORD *)(v17 + v18 + 232);
        *((_QWORD *)PoolWithTag + 30) += *(_QWORD *)(v17 + v18 + 240);
        *((_QWORD *)PoolWithTag + 31) += *(_QWORD *)(v17 + v18 + 248);
        *((_QWORD *)PoolWithTag + 32) += *(_QWORD *)(v17 + v18 + 256);
        *((_QWORD *)PoolWithTag + 33) += *(_QWORD *)(v17 + v18 + 264);
        *((_QWORD *)PoolWithTag + 34) += *(_QWORD *)(v17 + v18 + 272);
        *((_QWORD *)PoolWithTag + 35) += *(_QWORD *)(v17 + v18 + 280);
        *((_DWORD *)PoolWithTag + 72) += *(_DWORD *)(v17 + v18 + 288);
        *((_DWORD *)PoolWithTag + 73) += *(_DWORD *)(v17 + v18 + 292);
        *((_DWORD *)PoolWithTag + 74) += *(_DWORD *)(v17 + v18 + 296);
        *((_DWORD *)PoolWithTag + 75) += *(_DWORD *)(v17 + v18 + 300);
        *((_DWORD *)PoolWithTag + 76) += *(_DWORD *)(v17 + v18 + 304);
        *((_DWORD *)PoolWithTag + 77) += *(_DWORD *)(v17 + v18 + 308);
        *((_DWORD *)PoolWithTag + 78) += *(_DWORD *)(v17 + v18 + 312);
        *((_QWORD *)PoolWithTag + 40) += *(_QWORD *)(v17 + v18 + 320);
        *((_QWORD *)PoolWithTag + 41) += *(_QWORD *)(v17 + v18 + 328);
        *((_QWORD *)PoolWithTag + 42) += *(_QWORD *)(v17 + v18 + 336);
        *((_QWORD *)PoolWithTag + 43) += *(_QWORD *)(v17 + v18 + 344);
        *((_DWORD *)PoolWithTag + 88) += *(_DWORD *)(v17 + v18 + 352);
        *((_DWORD *)PoolWithTag + 89) += *(_DWORD *)(v17 + v18 + 356);
        *((_DWORD *)PoolWithTag + 90) += *(_DWORD *)(v17 + v18 + 360);
        *((_DWORD *)PoolWithTag + 91) += *(_DWORD *)(v17 + v18 + 364);
        *((_DWORD *)PoolWithTag + 92) += *(_DWORD *)(v17 + v18 + 368);
        *((_DWORD *)PoolWithTag + 93) += *(_DWORD *)(v17 + v18 + 372);
        *((_DWORD *)PoolWithTag + 94) += *(_DWORD *)(v17 + v18 + 376);
        *((_QWORD *)PoolWithTag + 48) += *(_QWORD *)(v17 + v18 + 384);
        *((_QWORD *)PoolWithTag + 49) += *(_QWORD *)(v17 + v18 + 392);
        *((_QWORD *)PoolWithTag + 50) += *(_QWORD *)(v17 + v18 + 400);
        *((_QWORD *)PoolWithTag + 51) += *(_QWORD *)(v17 + v18 + 408);
        *((_QWORD *)PoolWithTag + 52) += *(_QWORD *)(v17 + v18 + 416);
        *((_QWORD *)PoolWithTag + 53) += *(_QWORD *)(v17 + v18 + 424);
        *((_QWORD *)PoolWithTag + 54) += *(_QWORD *)(v17 + v18 + 432);
        *((_QWORD *)PoolWithTag + 55) += *(_QWORD *)(v17 + v18 + 440);
        *((_DWORD *)PoolWithTag + 112) += *(_DWORD *)(v17 + v18 + 448);
        *((_DWORD *)PoolWithTag + 114) += *(_DWORD *)(v17 + v18 + 456);
        *((_DWORD *)PoolWithTag + 113) += *(_DWORD *)(v17 + v18 + 452);
        *((_DWORD *)PoolWithTag + 115) += *(_DWORD *)(v17 + v18 + 460);
        *((_DWORD *)PoolWithTag + 116) += *(_DWORD *)(v17 + v18 + 464);
        *((_DWORD *)PoolWithTag + 117) += *(_DWORD *)(v17 + v18 + 468);
        *((_QWORD *)PoolWithTag + 59) += *(_QWORD *)(v17 + v18 + 472);
        *((_QWORD *)PoolWithTag + 60) += *(_QWORD *)(v17 + v18 + 480);
        *((_QWORD *)PoolWithTag + 61) += *(_QWORD *)(v17 + v18 + 488);
        *((_QWORD *)PoolWithTag + 62) += *(_QWORD *)(v17 + v18 + 496);
        *((_DWORD *)PoolWithTag + 126) += *(_DWORD *)(v17 + v18 + 504);
        *((_QWORD *)PoolWithTag + 64) += *(_QWORD *)(v17 + v18 + 512);
        *((_QWORD *)PoolWithTag + 65) += *(_QWORD *)(v17 + v18 + 520);
        *((_QWORD *)PoolWithTag + 66) += *(_QWORD *)(v17 + v18 + 528);
        *((_QWORD *)PoolWithTag + 67) += *(_QWORD *)(v17 + v18 + 536);
        *((_QWORD *)PoolWithTag + 68) += *(_QWORD *)(v17 + v18 + 544);
        *((_QWORD *)PoolWithTag + 69) += *(_QWORD *)(v17 + v18 + 552);
        *((_QWORD *)PoolWithTag + 70) += *(_QWORD *)(v17 + v18 + 560);
        *((_QWORD *)PoolWithTag + 71) += *(_QWORD *)(v17 + v18 + 568);
        ++v15;
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      a2[7] = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v22 )
      NtfsStatusTraceAndDebugInternal(a1, v22, 1194998);
    v9 = v22;
    LOBYTE(v12) = v22 >= 0;
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v22, v13, v12);
  }
  else
  {
    v9 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1194802);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1194803);
  }
  return v9;
}
