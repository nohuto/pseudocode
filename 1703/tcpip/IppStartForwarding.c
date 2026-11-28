/*
 * XREFs of IppStartForwarding @ 0x1C015D5D8
 * Callers:
 *     IppUpdateInterface @ 0x1C008ED7C (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0048198 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartForwarding(__int64 *a1)
{
  char v1; // al
  __int64 v2; // rdx
  unsigned int v3; // r8d
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx

  v1 = *((_BYTE *)a1 + 400);
  v2 = *a1;
  if ( (v1 & 0x10) == 0 )
  {
    v3 = 1;
    *((_BYTE *)a1 + 400) = v1 | 0x10;
    _InterlockedAdd((volatile signed __int32 *)(v2 + 20), 1u);
    *(_DWORD *)(v2 + 140) = 1;
    v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v5 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
    if ( (_DWORD)v5 != -1 )
      v3 = v5 + 1;
    IppTimerUpdateNextExpirationTick(v5, v3);
  }
}
