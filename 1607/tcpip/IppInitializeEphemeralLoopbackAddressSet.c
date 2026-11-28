/*
 * XREFs of IppInitializeEphemeralLoopbackAddressSet @ 0x1C009DE10
 * Callers:
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInitializeEphemeralLoopbackAddressSet(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // eax

  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_DWORD *)(a1 + 32) = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v3 = ((v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8) + 60;
  if ( (unsigned int)((v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8) == -60 )
    v3 = 1;
  *(_DWORD *)(a1 + 40) = v3;
  return 0LL;
}
