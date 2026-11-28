/*
 * XREFs of VirtualAllocFromApp @ 0x1800C3280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __cdecl VirtualAllocFromApp(PVOID BaseAddress, SIZE_T Size, ULONG AllocationType, ULONG Protection)
{
  if ( (Protection & 0xF0) == 0 )
    return VirtualAlloc(BaseAddress, Size, AllocationType, (unsigned __int8)Protection);
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
