/*
 * XREFs of IppIsUnconstrainedRouteLookupAllowed @ 0x1C0155E60
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsUnconstrainedRouteLookupAllowed(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  return (*(_BYTE *)(*(_QWORD *)(a1 + 48) + 396LL) & 4) == 0
      || a4 != -1
      || a2
      || (a3 >> 28) - 1 <= 2 && (a3 & 0xFFFFFFF) != 0;
}
