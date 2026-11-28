/*
 * XREFs of IpPowerStateChangeHandler @ 0x1C0084758
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C00AD5C0 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     IppTimerReschedule @ 0x1C002CA70 (IppTimerReschedule.c)
 *     Template_qqqqx @ 0x1C011475C (Template_qqqqx.c)
 */

void __fastcall IpPowerStateChangeHandler(int a1)
{
  unsigned __int64 v2; // rdi
  KIRQL v3; // bl
  int v4; // r8d
  int LockArray_high; // r8d

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      Template_qqqqx(
        MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
        (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
        LockArray_high,
        0,
        a1,
        LockArray_high,
        MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
        MEMORY[0xFFFFF78000000008]);
  }
  if ( a1 == 1 )
  {
    v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v3 = KeAcquireSpinLockRaiseToDpc(&IppTimerLock);
    IppTimerReschedule(v2 / 0x1F4, (v2 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64, v4);
    KeReleaseSpinLock(&IppTimerLock, v3);
  }
}
