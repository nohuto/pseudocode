/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01B7308
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01B5984 (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01BA8A4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        _QWORD *a1,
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
  __int64 v10; // rsi
  _DWORD *v14; // rdi
  int v15; // r12d
  unsigned int v16; // r14d
  __int64 result; // rax
  _DWORD *v18; // rdi
  char *v19; // rcx

  v10 = *a1;
  v14 = (_DWORD *)(*a1 + 24LL);
  v15 = 2 * a5 + 46;
  v16 = v15 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v16);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v10 )
    {
      v10 = *a1;
      v14 = (_DWORD *)(*a1 + 24LL);
    }
    *(_DWORD *)(v10 + 4) = v16;
    *v14 = 12;
    v14[1] = v15;
    v18 = v14 + 2;
    *(_QWORD *)v18 = a3;
    v18[2] = a4;
    *((_BYTE *)v18 + 12) = 0;
    *((_BYTE *)v18 + 13) = a5;
    if ( a5 )
      memmove((char *)v18 + 14, Src, 2LL * a5);
    v19 = (char *)v18 + 2 * (unsigned int)*((unsigned __int8 *)v18 + 13) + 14;
    *((_QWORD *)v19 + 1) = -1LL;
    *(_QWORD *)v19 = a7;
    *((_DWORD *)v19 + 4) = a9;
    *(_DWORD *)((char *)v18 + 2 * (unsigned int)*((unsigned __int8 *)v18 + 13) + 34) = a10;
    return 0LL;
  }
  return result;
}
