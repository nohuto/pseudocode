/*
 * XREFs of NtfsBuildCorruptionDescSimple @ 0x1C01B6D74
 * Callers:
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01B816C (NtfsBuildCorruptionSimple.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01BA8A4 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescSimple(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, void *Src)
{
  size_t v5; // rsi
  __int16 v6; // r15
  __int64 v8; // rdi
  unsigned int v9; // r13d
  __int64 v10; // rbx
  unsigned int v11; // r14d
  __int64 result; // rax

  v5 = a4;
  v6 = a2;
  if ( a2 > 0x13 || a4 && !Src )
    return 3221225485LL;
  v8 = *a1;
  v9 = a4 + 8;
  v10 = *a1 + 24;
  v11 = a4 + 8 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v11);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v8 )
    {
      v8 = *a1;
      v10 = *a1 + 24;
    }
    *(_DWORD *)(v8 + 4) = v11;
    *(_WORD *)v10 = v6;
    *(_WORD *)(v10 + 2) = 0;
    *(_DWORD *)(v10 + 4) = v9;
    if ( (_DWORD)v5 )
      memmove((void *)(v10 + 8), Src, v5);
    return 0LL;
  }
  return result;
}
