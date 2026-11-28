/*
 * XREFs of NtfsWriteCorruptLogHeaderUnit @ 0x1C0144A74
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0144864 (NtfsFormatCorruptLog.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C018AAAC (NtfsUpdateCorruptLogHeader.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreparePinWriteStream @ 0x1C00F9448 (NtfsPreparePinWriteStream.c)
 */

__int64 __fastcall NtfsWriteCorruptLogHeaderUnit(__int64 a1, __int64 a2, __int128 **a3, LARGE_INTEGER a4, ULONG a5)
{
  __int128 *v6; // rax
  __int128 v7; // xmm0
  char *v8; // rcx
  int v9; // edx
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int128 *v12; // rax
  char *v13; // rcx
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
    v8 = v16 + 16;
    v16 += 16;
    v9 = *((_DWORD *)*a3 + 3);
    if ( v9 )
    {
      v10 = 4;
      if ( v9 != 2 )
        v10 = 0;
      v11 = v10;
      memmove(v8, a3[1], v10);
      v8 = &v16[v11];
      v16 += v11;
    }
    v12 = a3[2];
    *(_OWORD *)v8 = *v12;
    *((_OWORD *)v8 + 1) = v12[1];
    *((_QWORD *)v8 + 4) = *((_QWORD *)v12 + 4);
  }
  else
  {
    v13 = v16;
    *(_OWORD *)v16 = v7;
    *((_DWORD *)v13 + 4) = *((_DWORD *)v6 + 4);
  }
  CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
    CcUnpinData(BcbVoid);
  return 0LL;
}
