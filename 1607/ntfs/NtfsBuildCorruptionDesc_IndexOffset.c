/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0184EF0
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01835B8 (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0188DBC (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  __int64 v10; // rbx
  __int64 v13; // rdi
  int v14; // r15d
  unsigned int v15; // ebp
  __int64 result; // rax
  __int64 v17; // rcx

  v10 = *a1;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 46;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v10 )
    {
      v10 = *a1;
      v13 = *a1 + 24;
    }
    *(_DWORD *)(v10 + 4) = v15;
    *(_DWORD *)v13 = 12;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
      memmove((void *)(v13 + 22), Src, 2LL * a5);
    v17 = v13 + 8 + 2 * (unsigned int)*(unsigned __int8 *)(v13 + 21) + 14;
    *(_QWORD *)(v17 + 8) = -1LL;
    *(_QWORD *)v17 = a7;
    *(_DWORD *)(v17 + 16) = a9;
    *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v13 + 21) + 34 + v13 + 8) = a10;
    return 0LL;
  }
  return result;
}
