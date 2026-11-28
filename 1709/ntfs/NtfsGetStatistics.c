/*
 * XREFs of NtfsGetStatistics @ 0x1C0164078
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r13
  char *v7; // r15
  unsigned int v8; // r14d
  unsigned int v9; // edi
  char *PoolWithTag; // rbx
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // ebx
  char v17[8]; // [rsp+50h] [rbp-58h] BYREF
  char v18[8]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v19[9]; // [rsp+60h] [rbp-48h] BYREF
  int v20; // [rsp+B8h] [rbp+10h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v6 = *((_QWORD *)a2 + 23);
  v7 = (char *)*((_QWORD *)a2 + 3);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 < 0x38 )
  {
    v15 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1195297LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1195298LL);
  }
  else
  {
    v9 = 320 * NtfsNumberProcessors;
    if ( v8 >= 320 * NtfsNumberProcessors )
    {
      v8 = 320 * NtfsNumberProcessors;
      PoolWithTag = (char *)*((_QWORD *)a2 + 3);
      v20 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x6646744Eu);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1195313LL);
      v20 = -2147483643;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v21, v19, (__int64)v18, (__int64)v17, 1) == 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1195333LL);
      v20 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      v11 = 0LL;
      v12 = v21;
      while ( (unsigned int)v11 < NtfsNumberProcessors )
      {
        v13 = 320 * v11;
        v14 = *(_QWORD *)(v12 + 872);
        *(_WORD *)&PoolWithTag[v13] = *(_WORD *)(640 * v11 + v14);
        *(_WORD *)&PoolWithTag[v13 + 2] = *(_WORD *)(640 * v11 + v14 + 2);
        *(_DWORD *)&PoolWithTag[v13 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v13 + 8] = *(_DWORD *)(640 * v11 + v14 + 8);
        *(_DWORD *)&PoolWithTag[v13 + 12] = *(_DWORD *)(640 * v11 + v14 + 16);
        *(_DWORD *)&PoolWithTag[v13 + 16] = *(_DWORD *)(640 * v11 + v14 + 24);
        *(_DWORD *)&PoolWithTag[v13 + 20] = *(_DWORD *)(640 * v11 + v14 + 32);
        *(_DWORD *)&PoolWithTag[v13 + 24] = *(_DWORD *)(640 * v11 + v14 + 40);
        *(_DWORD *)&PoolWithTag[v13 + 28] = *(_DWORD *)(640 * v11 + v14 + 48);
        *(_DWORD *)&PoolWithTag[v13 + 32] = *(_DWORD *)(640 * v11 + v14 + 56);
        *(_DWORD *)&PoolWithTag[v13 + 36] = *(_DWORD *)(640 * v11 + v14 + 64);
        *(_DWORD *)&PoolWithTag[v13 + 40] = *(_DWORD *)(640 * v11 + v14 + 72);
        *(_DWORD *)&PoolWithTag[v13 + 44] = *(_DWORD *)(640 * v11 + v14 + 80);
        *(_DWORD *)&PoolWithTag[v13 + 48] = *(_DWORD *)(640 * v11 + v14 + 88);
        *(_DWORD *)&PoolWithTag[v13 + 52] = *(_DWORD *)(640 * v11 + v14 + 96);
        *(_DWORD *)&PoolWithTag[v13 + 56] = *(_DWORD *)(640 * v11 + v14 + 104);
        *(_DWORD *)&PoolWithTag[v13 + 60] = *(_DWORD *)(640 * v11 + v14 + 108);
        *(_DWORD *)&PoolWithTag[v13 + 64] = *(_DWORD *)(640 * v11 + v14 + 112);
        *(_DWORD *)&PoolWithTag[v13 + 68] = *(_DWORD *)(640 * v11 + v14 + 120);
        *(_DWORD *)&PoolWithTag[v13 + 72] = *(_DWORD *)(640 * v11 + v14 + 128);
        *(_DWORD *)&PoolWithTag[v13 + 76] = *(_DWORD *)(640 * v11 + v14 + 136);
        *(_WORD *)&PoolWithTag[v13 + 80] = *(_WORD *)(640 * v11 + v14 + 144);
        *(_WORD *)&PoolWithTag[v13 + 82] = *(_WORD *)(640 * v11 + v14 + 148);
        *(_WORD *)&PoolWithTag[v13 + 84] = *(_WORD *)(640 * v11 + v14 + 152);
        *(_WORD *)&PoolWithTag[v13 + 86] = *(_WORD *)(640 * v11 + v14 + 156);
        *(_WORD *)&PoolWithTag[v13 + 88] = *(_WORD *)(640 * v11 + v14 + 160);
        *(_WORD *)&PoolWithTag[v13 + 90] = *(_WORD *)(640 * v11 + v14 + 164);
        *(_WORD *)&PoolWithTag[v13 + 92] = *(_WORD *)(640 * v11 + v14 + 168);
        *(_DWORD *)&PoolWithTag[v13 + 96] = *(_DWORD *)(640 * v11 + v14 + 176);
        *(_DWORD *)&PoolWithTag[v13 + 100] = *(_DWORD *)(640 * v11 + v14 + 184);
        *(_WORD *)&PoolWithTag[v13 + 104] = *(_WORD *)(640 * v11 + v14 + 192);
        *(_WORD *)&PoolWithTag[v13 + 106] = *(_WORD *)(640 * v11 + v14 + 196);
        *(_WORD *)&PoolWithTag[v13 + 108] = *(_WORD *)(640 * v11 + v14 + 200);
        *(_WORD *)&PoolWithTag[v13 + 110] = *(_WORD *)(640 * v11 + v14 + 204);
        *(_WORD *)&PoolWithTag[v13 + 112] = *(_WORD *)(640 * v11 + v14 + 208);
        *(_WORD *)&PoolWithTag[v13 + 114] = *(_WORD *)(640 * v11 + v14 + 212);
        *(_WORD *)&PoolWithTag[v13 + 116] = *(_WORD *)(640 * v11 + v14 + 216);
        *(_DWORD *)&PoolWithTag[v13 + 120] = *(_DWORD *)(640 * v11 + v14 + 224);
        *(_DWORD *)&PoolWithTag[v13 + 124] = *(_DWORD *)(640 * v11 + v14 + 232);
        *(_DWORD *)&PoolWithTag[v13 + 128] = *(_DWORD *)(640 * v11 + v14 + 240);
        *(_DWORD *)&PoolWithTag[v13 + 132] = *(_DWORD *)(640 * v11 + v14 + 248);
        *(_DWORD *)&PoolWithTag[v13 + 136] = *(_DWORD *)(640 * v11 + v14 + 256);
        *(_DWORD *)&PoolWithTag[v13 + 140] = *(_DWORD *)(640 * v11 + v14 + 264);
        *(_DWORD *)&PoolWithTag[v13 + 144] = *(_DWORD *)(640 * v11 + v14 + 272);
        *(_DWORD *)&PoolWithTag[v13 + 148] = *(_DWORD *)(640 * v11 + v14 + 280);
        *(_WORD *)&PoolWithTag[v13 + 152] = *(_WORD *)(640 * v11 + v14 + 288);
        *(_WORD *)&PoolWithTag[v13 + 154] = *(_WORD *)(640 * v11 + v14 + 292);
        *(_WORD *)&PoolWithTag[v13 + 156] = *(_WORD *)(640 * v11 + v14 + 296);
        *(_WORD *)&PoolWithTag[v13 + 158] = *(_WORD *)(640 * v11 + v14 + 300);
        *(_WORD *)&PoolWithTag[v13 + 160] = *(_WORD *)(640 * v11 + v14 + 304);
        *(_WORD *)&PoolWithTag[v13 + 162] = *(_WORD *)(640 * v11 + v14 + 308);
        *(_DWORD *)&PoolWithTag[v13 + 164] = *(_DWORD *)(640 * v11 + v14 + 320);
        *(_DWORD *)&PoolWithTag[v13 + 168] = *(_DWORD *)(640 * v11 + v14 + 328);
        *(_DWORD *)&PoolWithTag[v13 + 172] = *(_DWORD *)(640 * v11 + v14 + 336);
        *(_DWORD *)&PoolWithTag[v13 + 176] = *(_DWORD *)(640 * v11 + v14 + 344);
        *(_WORD *)&PoolWithTag[v13 + 180] = *(_WORD *)(640 * v11 + v14 + 352);
        *(_WORD *)&PoolWithTag[v13 + 182] = *(_WORD *)(640 * v11 + v14 + 356);
        *(_WORD *)&PoolWithTag[v13 + 184] = *(_WORD *)(640 * v11 + v14 + 360);
        *(_WORD *)&PoolWithTag[v13 + 186] = *(_WORD *)(640 * v11 + v14 + 364);
        *(_WORD *)&PoolWithTag[v13 + 188] = *(_WORD *)(640 * v11 + v14 + 368);
        *(_WORD *)&PoolWithTag[v13 + 190] = *(_WORD *)(640 * v11 + v14 + 372);
        *(_WORD *)&PoolWithTag[v13 + 192] = *(_WORD *)(640 * v11 + v14 + 376);
        *(_DWORD *)&PoolWithTag[v13 + 196] = *(_DWORD *)(640 * v11 + v14 + 384);
        *(_DWORD *)&PoolWithTag[v13 + 200] = *(_DWORD *)(640 * v11 + v14 + 392);
        *(_DWORD *)&PoolWithTag[v13 + 204] = *(_DWORD *)(640 * v11 + v14 + 400);
        *(_DWORD *)&PoolWithTag[v13 + 208] = *(_DWORD *)(640 * v11 + v14 + 408);
        *(_DWORD *)&PoolWithTag[v13 + 212] = *(_DWORD *)(640 * v11 + v14 + 416);
        *(_DWORD *)&PoolWithTag[v13 + 216] = *(_DWORD *)(640 * v11 + v14 + 424);
        *(_DWORD *)&PoolWithTag[v13 + 220] = *(_DWORD *)(640 * v11 + v14 + 432);
        *(_DWORD *)&PoolWithTag[v13 + 224] = *(_DWORD *)(640 * v11 + v14 + 440);
        *(_DWORD *)&PoolWithTag[v13 + 228] = *(_DWORD *)(640 * v11 + v14 + 448);
        *(_DWORD *)&PoolWithTag[v13 + 232] = *(_DWORD *)(640 * v11 + v14 + 472);
        *(_DWORD *)&PoolWithTag[v13 + 236] = *(_DWORD *)(640 * v11 + v14 + 456);
        *(_DWORD *)&PoolWithTag[v13 + 240] = *(_DWORD *)(640 * v11 + v14 + 452);
        *(_DWORD *)&PoolWithTag[v13 + 244] = *(_DWORD *)(640 * v11 + v14 + 460);
        *(_DWORD *)&PoolWithTag[v13 + 248] = *(_DWORD *)(640 * v11 + v14 + 480);
        *(_DWORD *)&PoolWithTag[v13 + 252] = *(_DWORD *)(640 * v11 + v14 + 464);
        *(_DWORD *)&PoolWithTag[v13 + 256] = *(_DWORD *)(640 * v11 + v14 + 488);
        *(_DWORD *)&PoolWithTag[v13 + 260] = *(_DWORD *)(640 * v11 + v14 + 468);
        *(_DWORD *)&PoolWithTag[v13 + 264] = *(_DWORD *)(640 * v11 + v14 + 496);
        *(_DWORD *)&PoolWithTag[v13 + 268] = *(_DWORD *)(640 * v11 + v14 + 504);
        v11 = (unsigned int)(v11 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      *((_QWORD *)a2 + 7) = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v20, 1195479LL);
    v15 = v20;
    LOBYTE(v11) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v20, v11, v20 >= 0);
  }
  return v15;
}
