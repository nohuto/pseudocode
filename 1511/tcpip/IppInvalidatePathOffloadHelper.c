/*
 * XREFs of IppInvalidatePathOffloadHelper @ 0x1C015C13C
 * Callers:
 *     IppChangePathOffloadMappingComplete @ 0x1C015BBA0 (IppChangePathOffloadMappingComplete.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015BDFC (IppInitiatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015C58C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015C848 (IppUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInvalidatePathOffloadHelper(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9

  v2 = *(_QWORD **)(*(_QWORD *)(a1 + 104) + 8LL);
  *(_BYTE *)a2 = *(_BYTE *)(*(_QWORD *)(*v2 + 120LL) + 80LL);
  *(_WORD *)(a2 + 2) = 152;
  *(_QWORD *)(a2 + 56) = a1 + 80;
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v2[14] + 24LL) + 120LL))(v2[13]);
}
