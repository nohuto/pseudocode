/*
 * XREFs of NtfsBuildCorruptionDesc_BadClusters @ 0x1C0184A4C
 * Callers:
 *     NtfsAttachCorruption_BadClusters @ 0x1C01825D8 (NtfsAttachCorruption_BadClusters.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0188DBC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_BadClusters(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // rbx
  __int64 v12; // rdi
  int v13; // r15d
  unsigned int v14; // ebp
  __int64 result; // rax
  __int64 v16; // rcx

  v9 = *a1;
  v12 = *a1 + 24;
  v13 = 2 * a5 + 42;
  v14 = v13 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v12 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v14;
    *(_DWORD *)v12 = 5;
    *(_DWORD *)(v12 + 4) = v13;
    *(_QWORD *)(v12 + 8) = a3;
    *(_DWORD *)(v12 + 16) = a4;
    *(_BYTE *)(v12 + 20) = 0;
    *(_BYTE *)(v12 + 21) = a5;
    if ( a5 )
      memmove((void *)(v12 + 22), Src, 2LL * a5);
    v16 = 2 * (unsigned int)*(unsigned __int8 *)(v12 + 21) + 14;
    *(_QWORD *)(v16 + v12 + 8) = a7;
    *(_QWORD *)(v16 + v12 + 16) = a8;
    *(_DWORD *)(v16 + v12 + 24) = a9;
    return 0LL;
  }
  return result;
}
