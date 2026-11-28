/*
 * XREFs of IppRefreshUnicastRoute @ 0x1C000FD64
 * Callers:
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C000F838 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 */

unsigned __int64 __fastcall IppRefreshUnicastRoute(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rbx

  v2 = (_QWORD *)(a2 + 72);
  if ( (_QWORD *)*v2 != v2 )
    TtStopTimer(*(_QWORD *)(a1 + 520));
  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (*(_BYTE *)(a2 + 28) & 4) == 0 )
  {
    result = (unsigned int)(*(_DWORD *)(a2 + 100) - 1);
    if ( (unsigned int)result <= 0xFFFFFFFD )
    {
      result = TtStartTimerEx(*(_QWORD *)(a1 + 520), v2, (unsigned int)v6);
      if ( (_DWORD)result )
        return IppTimerUpdateNextExpirationTick((unsigned int)v6, (unsigned int)result);
    }
  }
  return result;
}
