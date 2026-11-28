/*
 * XREFs of IppStartForwarding @ 0x1C0167C98
 * Callers:
 *     IppUpdateInterface @ 0x1C001C0AC (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppSetFLForwardingState @ 0x1C0167960 (IppSetFLForwardingState.c)
 */

char __fastcall IppStartForwarding(__int64 a1)
{
  __int64 v2; // rcx
  char result; // al
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rcx

  v2 = *(_QWORD *)a1;
  result = *(_BYTE *)(a1 + 400);
  if ( (result & 0x10) == 0 )
  {
    *(_BYTE *)(a1 + 400) = result | 0x10;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    *(_DWORD *)(v2 + 140) = 1;
    v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
    v6 = 1;
    v7 = v5 >> 8;
    if ( (_DWORD)v7 != -1 )
      v6 = v7 + 1;
    IppTimerUpdateNextExpirationTick(v7, v6);
    return IppSetFLForwardingState(a1, 1);
  }
  return result;
}
