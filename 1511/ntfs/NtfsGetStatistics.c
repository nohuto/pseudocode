/*
 * XREFs of NtfsGetStatistics @ 0x1C0143D20
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetStatistics(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  char *v7; // r15
  unsigned int v8; // r14d
  unsigned int v9; // esi
  char *PoolWithTag; // rdi
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r11
  unsigned int v14; // r10d
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edi
  _QWORD v20[2]; // [rsp+48h] [rbp-60h] BYREF
  char v21[8]; // [rsp+58h] [rbp-50h] BYREF
  char v22[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v23[8]; // [rsp+68h] [rbp-40h] BYREF
  NTSTATUS v24; // [rsp+B8h] [rbp+10h]
  __int64 v25; // [rsp+C8h] [rbp+20h]

  v6 = a2[23];
  v25 = v6;
  v7 = (char *)a2[3];
  v20[1] = v7;
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 < 0x38 )
  {
    v18 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1194552);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1194553);
  }
  else
  {
    v9 = 320 * NtfsNumberProcessors;
    if ( v8 >= 320 * NtfsNumberProcessors )
    {
      v8 = 320 * NtfsNumberProcessors;
      PoolWithTag = v7;
      v11 = 0;
      v24 = 0;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x6646744Eu);
      v11 = 0;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1194568);
      v24 = -2147483643;
      v6 = v25;
    }
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)v20, v23, (__int64)v22, (__int64)v21, 1) == 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1194588);
      v24 = -1073741811;
    }
    else
    {
      memset(PoolWithTag, 0, v9);
      v12 = 0LL;
      v13 = v20[0];
      v14 = NtfsNumberProcessors;
      while ( (unsigned int)v12 < v14 )
      {
        v15 = 320LL * (unsigned int)v12;
        v16 = 576LL * (unsigned int)v12;
        v17 = *(_QWORD *)(v13 + 816);
        *(_WORD *)&PoolWithTag[v15] = *(_WORD *)(v16 + v17);
        *(_WORD *)&PoolWithTag[v15 + 2] = *(_WORD *)(v16 + v17 + 2);
        *(_DWORD *)&PoolWithTag[v15 + 4] = 320;
        *(_DWORD *)&PoolWithTag[v15 + 8] = *(_DWORD *)(v16 + v17 + 8);
        *(_DWORD *)&PoolWithTag[v15 + 12] = *(_DWORD *)(v16 + v17 + 16);
        *(_DWORD *)&PoolWithTag[v15 + 16] = *(_DWORD *)(v16 + v17 + 24);
        *(_DWORD *)&PoolWithTag[v15 + 20] = *(_DWORD *)(v16 + v17 + 32);
        *(_DWORD *)&PoolWithTag[v15 + 24] = *(_DWORD *)(v16 + v17 + 40);
        *(_DWORD *)&PoolWithTag[v15 + 28] = *(_DWORD *)(v16 + v17 + 48);
        *(_DWORD *)&PoolWithTag[v15 + 32] = *(_DWORD *)(v16 + v17 + 56);
        *(_DWORD *)&PoolWithTag[v15 + 36] = *(_DWORD *)(v16 + v17 + 64);
        *(_DWORD *)&PoolWithTag[v15 + 40] = *(_DWORD *)(v16 + v17 + 72);
        *(_DWORD *)&PoolWithTag[v15 + 44] = *(_DWORD *)(v16 + v17 + 80);
        *(_DWORD *)&PoolWithTag[v15 + 48] = *(_DWORD *)(v16 + v17 + 88);
        *(_DWORD *)&PoolWithTag[v15 + 52] = *(_DWORD *)(v16 + v17 + 96);
        *(_DWORD *)&PoolWithTag[v15 + 56] = *(_DWORD *)(v16 + v17 + 104);
        *(_DWORD *)&PoolWithTag[v15 + 60] = *(_DWORD *)(v16 + v17 + 108);
        *(_DWORD *)&PoolWithTag[v15 + 64] = *(_DWORD *)(v16 + v17 + 112);
        *(_DWORD *)&PoolWithTag[v15 + 68] = *(_DWORD *)(v16 + v17 + 120);
        *(_DWORD *)&PoolWithTag[v15 + 72] = *(_DWORD *)(v16 + v17 + 128);
        *(_DWORD *)&PoolWithTag[v15 + 76] = *(_DWORD *)(v16 + v17 + 136);
        *(_WORD *)&PoolWithTag[v15 + 80] = *(_WORD *)(v16 + v17 + 144);
        *(_WORD *)&PoolWithTag[v15 + 82] = *(_WORD *)(v16 + v17 + 148);
        *(_WORD *)&PoolWithTag[v15 + 84] = *(_WORD *)(v16 + v17 + 152);
        *(_WORD *)&PoolWithTag[v15 + 86] = *(_WORD *)(v16 + v17 + 156);
        *(_WORD *)&PoolWithTag[v15 + 88] = *(_WORD *)(v16 + v17 + 160);
        *(_WORD *)&PoolWithTag[v15 + 90] = *(_WORD *)(v16 + v17 + 164);
        *(_WORD *)&PoolWithTag[v15 + 92] = *(_WORD *)(v16 + v17 + 168);
        *(_DWORD *)&PoolWithTag[v15 + 96] = *(_DWORD *)(v16 + v17 + 176);
        *(_DWORD *)&PoolWithTag[v15 + 100] = *(_DWORD *)(v16 + v17 + 184);
        *(_WORD *)&PoolWithTag[v15 + 104] = *(_WORD *)(v16 + v17 + 192);
        *(_WORD *)&PoolWithTag[v15 + 106] = *(_WORD *)(v16 + v17 + 196);
        *(_WORD *)&PoolWithTag[v15 + 108] = *(_WORD *)(v16 + v17 + 200);
        *(_WORD *)&PoolWithTag[v15 + 110] = *(_WORD *)(v16 + v17 + 204);
        *(_WORD *)&PoolWithTag[v15 + 112] = *(_WORD *)(v16 + v17 + 208);
        *(_WORD *)&PoolWithTag[v15 + 114] = *(_WORD *)(v16 + v17 + 212);
        *(_WORD *)&PoolWithTag[v15 + 116] = *(_WORD *)(v16 + v17 + 216);
        *(_DWORD *)&PoolWithTag[v15 + 120] = *(_DWORD *)(v16 + v17 + 224);
        *(_DWORD *)&PoolWithTag[v15 + 124] = *(_DWORD *)(v16 + v17 + 232);
        *(_DWORD *)&PoolWithTag[v15 + 128] = *(_DWORD *)(v16 + v17 + 240);
        *(_DWORD *)&PoolWithTag[v15 + 132] = *(_DWORD *)(v16 + v17 + 248);
        *(_DWORD *)&PoolWithTag[v15 + 136] = *(_DWORD *)(v16 + v17 + 256);
        *(_DWORD *)&PoolWithTag[v15 + 140] = *(_DWORD *)(v16 + v17 + 264);
        *(_DWORD *)&PoolWithTag[v15 + 144] = *(_DWORD *)(v16 + v17 + 272);
        *(_DWORD *)&PoolWithTag[v15 + 148] = *(_DWORD *)(v16 + v17 + 280);
        *(_WORD *)&PoolWithTag[v15 + 152] = *(_WORD *)(v16 + v17 + 288);
        *(_WORD *)&PoolWithTag[v15 + 154] = *(_WORD *)(v16 + v17 + 292);
        *(_WORD *)&PoolWithTag[v15 + 156] = *(_WORD *)(v16 + v17 + 296);
        *(_WORD *)&PoolWithTag[v15 + 158] = *(_WORD *)(v16 + v17 + 300);
        *(_WORD *)&PoolWithTag[v15 + 160] = *(_WORD *)(v16 + v17 + 304);
        *(_WORD *)&PoolWithTag[v15 + 162] = *(_WORD *)(v16 + v17 + 308);
        *(_DWORD *)&PoolWithTag[v15 + 164] = *(_DWORD *)(v16 + v17 + 320);
        *(_DWORD *)&PoolWithTag[v15 + 168] = *(_DWORD *)(v16 + v17 + 328);
        *(_DWORD *)&PoolWithTag[v15 + 172] = *(_DWORD *)(v16 + v17 + 336);
        *(_DWORD *)&PoolWithTag[v15 + 176] = *(_DWORD *)(v16 + v17 + 344);
        *(_WORD *)&PoolWithTag[v15 + 180] = *(_WORD *)(v16 + v17 + 352);
        *(_WORD *)&PoolWithTag[v15 + 182] = *(_WORD *)(v16 + v17 + 356);
        *(_WORD *)&PoolWithTag[v15 + 184] = *(_WORD *)(v16 + v17 + 360);
        *(_WORD *)&PoolWithTag[v15 + 186] = *(_WORD *)(v16 + v17 + 364);
        *(_WORD *)&PoolWithTag[v15 + 188] = *(_WORD *)(v16 + v17 + 368);
        *(_WORD *)&PoolWithTag[v15 + 190] = *(_WORD *)(v16 + v17 + 372);
        *(_WORD *)&PoolWithTag[v15 + 192] = *(_WORD *)(v16 + v17 + 376);
        *(_DWORD *)&PoolWithTag[v15 + 196] = *(_DWORD *)(v16 + v17 + 384);
        *(_DWORD *)&PoolWithTag[v15 + 200] = *(_DWORD *)(v16 + v17 + 392);
        *(_DWORD *)&PoolWithTag[v15 + 204] = *(_DWORD *)(v16 + v17 + 400);
        *(_DWORD *)&PoolWithTag[v15 + 208] = *(_DWORD *)(v16 + v17 + 408);
        *(_DWORD *)&PoolWithTag[v15 + 212] = *(_DWORD *)(v16 + v17 + 416);
        *(_DWORD *)&PoolWithTag[v15 + 216] = *(_DWORD *)(v16 + v17 + 424);
        *(_DWORD *)&PoolWithTag[v15 + 220] = *(_DWORD *)(v16 + v17 + 432);
        *(_DWORD *)&PoolWithTag[v15 + 224] = *(_DWORD *)(v16 + v17 + 440);
        *(_DWORD *)&PoolWithTag[v15 + 228] = *(_DWORD *)(v16 + v17 + 448);
        *(_DWORD *)&PoolWithTag[v15 + 232] = *(_DWORD *)(v16 + v17 + 472);
        *(_DWORD *)&PoolWithTag[v15 + 236] = *(_DWORD *)(v16 + v17 + 456);
        *(_DWORD *)&PoolWithTag[v15 + 240] = *(_DWORD *)(v16 + v17 + 452);
        *(_DWORD *)&PoolWithTag[v15 + 244] = *(_DWORD *)(v16 + v17 + 460);
        *(_DWORD *)&PoolWithTag[v15 + 248] = *(_DWORD *)(v16 + v17 + 480);
        *(_DWORD *)&PoolWithTag[v15 + 252] = *(_DWORD *)(v16 + v17 + 464);
        *(_DWORD *)&PoolWithTag[v15 + 256] = *(_DWORD *)(v16 + v17 + 488);
        *(_DWORD *)&PoolWithTag[v15 + 260] = *(_DWORD *)(v16 + v17 + 468);
        *(_DWORD *)&PoolWithTag[v15 + 264] = *(_DWORD *)(v16 + v17 + 496);
        *(_DWORD *)&PoolWithTag[v15 + 268] = *(_DWORD *)(v16 + v17 + 504);
        v12 = (unsigned int)(v12 + 1);
      }
      if ( PoolWithTag != v7 )
        memmove(v7, PoolWithTag, v8);
      a2[7] = v8;
    }
    if ( PoolWithTag != v7 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v24 )
      NtfsStatusTraceAndDebugInternal(a1, v24, 1194734);
    v18 = v24;
    LOBYTE(v11) = v24 >= 0;
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v24, v12, v11);
  }
  return v18;
}
