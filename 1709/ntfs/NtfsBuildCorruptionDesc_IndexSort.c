/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSort @ 0x1C01B74C4
 * Callers:
 *     NtfsAttachCorruption_IndexSort @ 0x1C01B5C5C (NtfsAttachCorruption_IndexSort.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01BA8A4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSort(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8)
{
  __int64 v8; // rsi
  __int64 v12; // rdi
  int v13; // r12d
  unsigned int v14; // r14d
  __int64 result; // rax

  v8 = *a1;
  v12 = *a1 + 24;
  v13 = 2 * a5 + 34;
  v14 = v13 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v12 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v14;
    *(_DWORD *)v12 = 18;
    *(_DWORD *)(v12 + 4) = v13;
    *(_QWORD *)(v12 + 8) = a3;
    *(_DWORD *)(v12 + 16) = a4;
    *(_BYTE *)(v12 + 20) = 0;
    *(_BYTE *)(v12 + 21) = a5;
    if ( a5 )
      memmove((void *)(v12 + 22), Src, 2LL * a5);
    *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v12 + 21) + 14 + v12 + 8) = a7;
    *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v12 + 21) + 22 + v12 + 8) = a8;
    return 0LL;
  }
  return result;
}
