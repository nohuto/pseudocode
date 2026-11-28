/*
 * XREFs of NtfsRestartChangeMapping @ 0x1C00B8D80
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsGetHighestVcn @ 0x1C00B8E50 (NtfsGetHighestVcn.c)
 */

__int64 __fastcall NtfsRestartChangeMapping(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Src,
        size_t Size,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rsi
  unsigned int v12; // ebx
  void *v13; // rcx
  __int64 result; // rax

  v11 = a3 + a4;
  v12 = (a5 + Size + 7) & 0xFFFFFFF8;
  memmove(
    (void *)(v11 + v12),
    (const void *)(v11 + *(unsigned int *)(v11 + 4)),
    *(_DWORD *)(a3 + 24) - *(_DWORD *)(v11 + 4) - a4);
  v13 = (void *)(v11 + a5);
  *(_DWORD *)(a3 + 24) += v12 - *(_DWORD *)(v11 + 4);
  *(_DWORD *)(v11 + 4) = v12;
  if ( Src )
    memmove(v13, Src, (unsigned int)Size);
  else
    memset(v13, 0, (unsigned int)Size);
  result = NtfsGetHighestVcn(
             a1,
             *(_QWORD *)(v11 + 16),
             (int)v11 + *(_DWORD *)(v11 + 4),
             (unsigned int)v11 + *(unsigned __int16 *)(v11 + 32),
             a8,
             a9);
  *(_QWORD *)(v11 + 24) = result;
  return result;
}
