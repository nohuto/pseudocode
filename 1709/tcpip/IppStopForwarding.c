/*
 * XREFs of IppStopForwarding @ 0x1C0167D28
 * Callers:
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppSetFLForwardingState @ 0x1C0167960 (IppSetFLForwardingState.c)
 */

char __fastcall IppStopForwarding(__int64 a1)
{
  __int64 v2; // rcx
  char result; // al
  unsigned int v4; // r8d
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  v2 = *(_QWORD *)a1;
  result = *(_BYTE *)(a1 + 400);
  if ( (result & 0x10) != 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 400) = result & 0xEF;
    _InterlockedAdd((volatile signed __int32 *)(v2 + 20), 1u);
    *(_DWORD *)(v2 + 140) = 1;
    v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
    if ( (_DWORD)v6 != -1 )
      v4 = v6 + 1;
    IppTimerUpdateNextExpirationTick(v6, v4);
    return IppSetFLForwardingState(a1, 0);
  }
  return result;
}
