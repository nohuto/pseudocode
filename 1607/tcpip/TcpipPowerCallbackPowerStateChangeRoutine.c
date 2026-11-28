/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C0097DE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPowerStateChangeHandler @ 0x1C007B130 (TcpPowerStateChangeHandler.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C007B928 (IppTimerPowerStateChangeHandler.c)
 *     Template_qqqqx @ 0x1C01191A8 (Template_qqqqx.c)
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  unsigned int v3; // ebx
  int LockArray_high; // r8d

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (unsigned int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          Template_qqqqx(
            MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
            (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
            LockArray_high,
            0,
            v3,
            LockArray_high,
            MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
            MEMORY[0xFFFFF78000000008]);
      }
      IppTimerPowerStateChangeHandler(v3);
      TcpPowerStateChangeHandler(v3);
    }
  }
}
