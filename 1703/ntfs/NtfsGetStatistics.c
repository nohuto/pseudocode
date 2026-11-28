/*
 * XREFs of NtfsGetStatistics @ 0x1C0156330
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  char *v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // edi
  char *PoolWithTag; // rbx
  __int64 v11; // r9
  __int64 v12; // r11
  unsigned int v13; // r10d
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // ebx
  char v18[8]; // [rsp+50h] [rbp-58h] BYREF
  char v19[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20[9]; // [rsp+60h] [rbp-48h] BYREF
  signed __int32 v21; // [rsp+B8h] [rbp+10h]
  __int64 v22; // [rsp+C8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (char *)*((_QWORD *)a2 + 3);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 < 0x38 )
  {
    v16 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1195219LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1195220LL);
  }
  else
  {
    v9 = 320 * NtfsNumberProcessors;
    if ( v8 >= 320 * NtfsNumberProcessors )
    {
      v8 = 320 * NtfsNumberProcessors;
      PoolWithTag = (char *)*((_QWORD *)a2 + 3);
      v21 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x6646744Eu);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1195235LL);
      v21 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v22, v20, (__int64)v19, (__int64)v18, 1) == 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1195255LL);
      v21 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      v11 = 0LL;
      v12 = v22;
      v13 = NtfsNumberProcessors;
      while ( (unsigned int)v11 < v13 )
      {
        v14 = 320 * v11;
        v15 = *(_QWORD *)(v12 + 872);
        *(_WORD *)&PoolWithTag[v14] = *(_WORD *)(576 * v11 + v15);
        *(_WORD *)&PoolWithTag[v14 + 2] = *(_WORD *)(576 * v11 + v15 + 2);
        *(_DWORD *)&PoolWithTag[v14 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v14 + 8] = *(_DWORD *)(576 * v11 + v15 + 8);
        *(_DWORD *)&PoolWithTag[v14 + 12] = *(_DWORD *)(576 * v11 + v15 + 16);
        *(_DWORD *)&PoolWithTag[v14 + 16] = *(_DWORD *)(576 * v11 + v15 + 24);
        *(_DWORD *)&PoolWithTag[v14 + 20] = *(_DWORD *)(576 * v11 + v15 + 32);
        *(_DWORD *)&PoolWithTag[v14 + 24] = *(_DWORD *)(576 * v11 + v15 + 40);
        *(_DWORD *)&PoolWithTag[v14 + 28] = *(_DWORD *)(576 * v11 + v15 + 48);
        *(_DWORD *)&PoolWithTag[v14 + 32] = *(_DWORD *)(576 * v11 + v15 + 56);
        *(_DWORD *)&PoolWithTag[v14 + 36] = *(_DWORD *)(576 * v11 + v15 + 64);
        *(_DWORD *)&PoolWithTag[v14 + 40] = *(_DWORD *)(576 * v11 + v15 + 72);
        *(_DWORD *)&PoolWithTag[v14 + 44] = *(_DWORD *)(576 * v11 + v15 + 80);
        *(_DWORD *)&PoolWithTag[v14 + 48] = *(_DWORD *)(576 * v11 + v15 + 88);
        *(_DWORD *)&PoolWithTag[v14 + 52] = *(_DWORD *)(576 * v11 + v15 + 96);
        *(_DWORD *)&PoolWithTag[v14 + 56] = *(_DWORD *)(576 * v11 + v15 + 104);
        *(_DWORD *)&PoolWithTag[v14 + 60] = *(_DWORD *)(576 * v11 + v15 + 108);
        *(_DWORD *)&PoolWithTag[v14 + 64] = *(_DWORD *)(576 * v11 + v15 + 112);
        *(_DWORD *)&PoolWithTag[v14 + 68] = *(_DWORD *)(576 * v11 + v15 + 120);
        *(_DWORD *)&PoolWithTag[v14 + 72] = *(_DWORD *)(576 * v11 + v15 + 128);
        *(_DWORD *)&PoolWithTag[v14 + 76] = *(_DWORD *)(576 * v11 + v15 + 136);
        *(_WORD *)&PoolWithTag[v14 + 80] = *(_WORD *)(576 * v11 + v15 + 144);
        *(_WORD *)&PoolWithTag[v14 + 82] = *(_WORD *)(576 * v11 + v15 + 148);
        *(_WORD *)&PoolWithTag[v14 + 84] = *(_WORD *)(576 * v11 + v15 + 152);
        *(_WORD *)&PoolWithTag[v14 + 86] = *(_WORD *)(576 * v11 + v15 + 156);
        *(_WORD *)&PoolWithTag[v14 + 88] = *(_WORD *)(576 * v11 + v15 + 160);
        *(_WORD *)&PoolWithTag[v14 + 90] = *(_WORD *)(576 * v11 + v15 + 164);
        *(_WORD *)&PoolWithTag[v14 + 92] = *(_WORD *)(576 * v11 + v15 + 168);
        *(_DWORD *)&PoolWithTag[v14 + 96] = *(_DWORD *)(576 * v11 + v15 + 176);
        *(_DWORD *)&PoolWithTag[v14 + 100] = *(_DWORD *)(576 * v11 + v15 + 184);
        *(_WORD *)&PoolWithTag[v14 + 104] = *(_WORD *)(576 * v11 + v15 + 192);
        *(_WORD *)&PoolWithTag[v14 + 106] = *(_WORD *)(576 * v11 + v15 + 196);
        *(_WORD *)&PoolWithTag[v14 + 108] = *(_WORD *)(576 * v11 + v15 + 200);
        *(_WORD *)&PoolWithTag[v14 + 110] = *(_WORD *)(576 * v11 + v15 + 204);
        *(_WORD *)&PoolWithTag[v14 + 112] = *(_WORD *)(576 * v11 + v15 + 208);
        *(_WORD *)&PoolWithTag[v14 + 114] = *(_WORD *)(576 * v11 + v15 + 212);
        *(_WORD *)&PoolWithTag[v14 + 116] = *(_WORD *)(576 * v11 + v15 + 216);
        *(_DWORD *)&PoolWithTag[v14 + 120] = *(_DWORD *)(576 * v11 + v15 + 224);
        *(_DWORD *)&PoolWithTag[v14 + 124] = *(_DWORD *)(576 * v11 + v15 + 232);
        *(_DWORD *)&PoolWithTag[v14 + 128] = *(_DWORD *)(576 * v11 + v15 + 240);
        *(_DWORD *)&PoolWithTag[v14 + 132] = *(_DWORD *)(576 * v11 + v15 + 248);
        *(_DWORD *)&PoolWithTag[v14 + 136] = *(_DWORD *)(576 * v11 + v15 + 256);
        *(_DWORD *)&PoolWithTag[v14 + 140] = *(_DWORD *)(576 * v11 + v15 + 264);
        *(_DWORD *)&PoolWithTag[v14 + 144] = *(_DWORD *)(576 * v11 + v15 + 272);
        *(_DWORD *)&PoolWithTag[v14 + 148] = *(_DWORD *)(576 * v11 + v15 + 280);
        *(_WORD *)&PoolWithTag[v14 + 152] = *(_WORD *)(576 * v11 + v15 + 288);
        *(_WORD *)&PoolWithTag[v14 + 154] = *(_WORD *)(576 * v11 + v15 + 292);
        *(_WORD *)&PoolWithTag[v14 + 156] = *(_WORD *)(576 * v11 + v15 + 296);
        *(_WORD *)&PoolWithTag[v14 + 158] = *(_WORD *)(576 * v11 + v15 + 300);
        *(_WORD *)&PoolWithTag[v14 + 160] = *(_WORD *)(576 * v11 + v15 + 304);
        *(_WORD *)&PoolWithTag[v14 + 162] = *(_WORD *)(576 * v11 + v15 + 308);
        *(_DWORD *)&PoolWithTag[v14 + 164] = *(_DWORD *)(576 * v11 + v15 + 320);
        *(_DWORD *)&PoolWithTag[v14 + 168] = *(_DWORD *)(576 * v11 + v15 + 328);
        *(_DWORD *)&PoolWithTag[v14 + 172] = *(_DWORD *)(576 * v11 + v15 + 336);
        *(_DWORD *)&PoolWithTag[v14 + 176] = *(_DWORD *)(576 * v11 + v15 + 344);
        *(_WORD *)&PoolWithTag[v14 + 180] = *(_WORD *)(576 * v11 + v15 + 352);
        *(_WORD *)&PoolWithTag[v14 + 182] = *(_WORD *)(576 * v11 + v15 + 356);
        *(_WORD *)&PoolWithTag[v14 + 184] = *(_WORD *)(576 * v11 + v15 + 360);
        *(_WORD *)&PoolWithTag[v14 + 186] = *(_WORD *)(576 * v11 + v15 + 364);
        *(_WORD *)&PoolWithTag[v14 + 188] = *(_WORD *)(576 * v11 + v15 + 368);
        *(_WORD *)&PoolWithTag[v14 + 190] = *(_WORD *)(576 * v11 + v15 + 372);
        *(_WORD *)&PoolWithTag[v14 + 192] = *(_WORD *)(576 * v11 + v15 + 376);
        *(_DWORD *)&PoolWithTag[v14 + 196] = *(_DWORD *)(576 * v11 + v15 + 384);
        *(_DWORD *)&PoolWithTag[v14 + 200] = *(_DWORD *)(576 * v11 + v15 + 392);
        *(_DWORD *)&PoolWithTag[v14 + 204] = *(_DWORD *)(576 * v11 + v15 + 400);
        *(_DWORD *)&PoolWithTag[v14 + 208] = *(_DWORD *)(576 * v11 + v15 + 408);
        *(_DWORD *)&PoolWithTag[v14 + 212] = *(_DWORD *)(576 * v11 + v15 + 416);
        *(_DWORD *)&PoolWithTag[v14 + 216] = *(_DWORD *)(576 * v11 + v15 + 424);
        *(_DWORD *)&PoolWithTag[v14 + 220] = *(_DWORD *)(576 * v11 + v15 + 432);
        *(_DWORD *)&PoolWithTag[v14 + 224] = *(_DWORD *)(576 * v11 + v15 + 440);
        *(_DWORD *)&PoolWithTag[v14 + 228] = *(_DWORD *)(576 * v11 + v15 + 448);
        *(_DWORD *)&PoolWithTag[v14 + 232] = *(_DWORD *)(576 * v11 + v15 + 472);
        *(_DWORD *)&PoolWithTag[v14 + 236] = *(_DWORD *)(576 * v11 + v15 + 456);
        *(_DWORD *)&PoolWithTag[v14 + 240] = *(_DWORD *)(576 * v11 + v15 + 452);
        *(_DWORD *)&PoolWithTag[v14 + 244] = *(_DWORD *)(576 * v11 + v15 + 460);
        *(_DWORD *)&PoolWithTag[v14 + 248] = *(_DWORD *)(576 * v11 + v15 + 480);
        *(_DWORD *)&PoolWithTag[v14 + 252] = *(_DWORD *)(576 * v11 + v15 + 464);
        *(_DWORD *)&PoolWithTag[v14 + 256] = *(_DWORD *)(576 * v11 + v15 + 488);
        *(_DWORD *)&PoolWithTag[v14 + 260] = *(_DWORD *)(576 * v11 + v15 + 468);
        *(_DWORD *)&PoolWithTag[v14 + 264] = *(_DWORD *)(576 * v11 + v15 + 496);
        *(_DWORD *)&PoolWithTag[v14 + 268] = *(_DWORD *)(576 * v11 + v15 + 504);
        v11 = (unsigned int)(v11 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      *((_QWORD *)a2 + 7) = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( NtfsStatusDebugFlags && v21 )
      NtfsStatusTraceAndDebugInternal(a1, v21, 1195401LL);
    v16 = v21;
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, v11, v21 >= 0);
  }
  return v16;
}
