/*
 * XREFs of NtfsBuildCorruptionDesc_Connect @ 0x1C01A4398
 * Callers:
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01A7D80 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        _QWORD *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v9; // rsi
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // r14d
  __int64 result; // rax
  __int64 v17; // rcx

  v9 = *a1;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 42;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v13 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v15;
    *(_DWORD *)v13 = 15;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
      memmove((void *)(v13 + 22), Src, 2LL * a5);
    v17 = *(unsigned __int8 *)(v13 + 21);
    if ( a7 )
      *(_QWORD *)(v13 + 2 * v17 + 22) = *a7;
    else
      *(_QWORD *)(v13 + 2 * v17 + 22) = 0LL;
    *(_DWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 21) + 30) = 1;
    result = 0LL;
    *(_QWORD *)(v13 + 2LL * *(unsigned __int8 *)(v13 + 21) + 34) = *a9;
  }
  return result;
}
