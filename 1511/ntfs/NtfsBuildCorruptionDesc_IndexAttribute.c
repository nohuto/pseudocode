/*
 * XREFs of NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C018D780
 * Callers:
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C019175C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexAttribute(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src)
{
  __int64 v6; // rdi
  __int64 v9; // rbx
  int v10; // r15d
  unsigned int v11; // ebp
  __int64 result; // rax

  v6 = *a1;
  v9 = *a1 + 24;
  v10 = 2 * a5 + 22;
  v11 = v10 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v11);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v6 )
    {
      v6 = *a1;
      v9 = *a1 + 24;
    }
    *(_DWORD *)(v6 + 4) = v11;
    *(_DWORD *)v9 = 10;
    *(_DWORD *)(v9 + 4) = v10;
    *(_QWORD *)(v9 + 8) = a3;
    *(_DWORD *)(v9 + 16) = a4;
    *(_BYTE *)(v9 + 20) = 0;
    *(_BYTE *)(v9 + 21) = a5;
    if ( a5 )
      memmove((void *)(v9 + 22), Src, 2LL * a5);
    return 0LL;
  }
  return result;
}
