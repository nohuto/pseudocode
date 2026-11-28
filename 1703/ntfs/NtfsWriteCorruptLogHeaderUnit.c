/*
 * XREFs of NtfsWriteCorruptLogHeaderUnit @ 0x1C01A1A20
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C01A0E84 (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01A15DC (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsPreparePinWriteStream @ 0x1C00A7D98 (NtfsPreparePinWriteStream.c)
 */

__int64 __fastcall NtfsWriteCorruptLogHeaderUnit(__int64 a1, __int64 a2, __int128 **a3, LARGE_INTEGER a4, ULONG a5)
{
  __int128 *v6; // rax
  __int128 v7; // xmm0
  char *v8; // rcx
  char *v9; // rcx
  int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rbx
  __int128 *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-48h]
  char *v16; // [rsp+48h] [rbp-20h] BYREF
  PVOID BcbVoid; // [rsp+50h] [rbp-18h] BYREF

  BcbVoid = 0LL;
  v16 = 0LL;
  NtfsPreparePinWriteStream(a1, a2, a4, a5, v15, &BcbVoid, (PVOID *)&v16);
  v6 = *a3;
  v7 = **a3;
  if ( a3[2] )
  {
    *(_OWORD *)v16 = v7;
    v9 = v16 + 16;
    v16 += 16;
    v10 = *((_DWORD *)*a3 + 3);
    if ( v10 )
    {
      v11 = 4;
      if ( v10 != 2 )
        v11 = 0;
      v12 = v11;
      memmove(v9, a3[1], v11);
      v9 = &v16[v12];
      v16 += v12;
    }
    v13 = a3[2];
    *(_OWORD *)v9 = *v13;
    *((_OWORD *)v9 + 1) = v13[1];
    *((_QWORD *)v9 + 4) = *((_QWORD *)v13 + 4);
  }
  else
  {
    v8 = v16;
    *(_OWORD *)v16 = v7;
    *((_DWORD *)v8 + 4) = *((_DWORD *)v6 + 4);
  }
  CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
    CcUnpinData(BcbVoid);
  return 0LL;
}
