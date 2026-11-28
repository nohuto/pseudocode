/*
 * XREFs of NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0184CE8
 * Callers:
 *     NtfsAttachCorruption_IndexCycle @ 0x1C0183068 (NtfsAttachCorruption_IndexCycle.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0188DBC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexCycle(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned int a7,
        void *a8)
{
  __int64 v8; // rdi
  __int64 v11; // rbx
  int v12; // r12d
  unsigned int v13; // r14d
  __int64 result; // rax

  v8 = *a1;
  v11 = *a1 + 24;
  v12 = 2 * (a5 + 4 * a7) + 26;
  v13 = v12 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v13);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v11 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v13;
    *(_DWORD *)v11 = 19;
    *(_DWORD *)(v11 + 4) = v12;
    *(_QWORD *)(v11 + 8) = a3;
    *(_DWORD *)(v11 + 16) = a4;
    *(_BYTE *)(v11 + 20) = 0;
    *(_BYTE *)(v11 + 21) = a5;
    if ( a5 )
      memmove((void *)(v11 + 22), Src, 2LL * a5);
    *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v11 + 21) + 14 + v11 + 8) = a7;
    if ( a7 )
      memmove((void *)(v11 + 2 * (unsigned int)*(unsigned __int8 *)(v11 + 21) + 18 + 8LL), a8, 8LL * a7);
    return 0LL;
  }
  return result;
}
