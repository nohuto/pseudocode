/*
 * XREFs of IppStartForwarding @ 0x1C0159DF0
 * Callers:
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartForwarding(__int64 *a1)
{
  char v1; // al
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned int v4; // edx

  v1 = *((_BYTE *)a1 + 400);
  v2 = *a1;
  if ( (v1 & 0x10) == 0 )
  {
    *((_BYTE *)a1 + 400) = v1 | 0x10;
    _InterlockedAdd((volatile signed __int32 *)(v2 + 20), 1u);
    *(_DWORD *)(v2 + 140) = 1;
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v4 = v3 + 1;
    if ( (_DWORD)v3 == -1 )
      v4 = 1;
    IppTimerUpdateNextExpirationTick(v3, v4);
  }
}
