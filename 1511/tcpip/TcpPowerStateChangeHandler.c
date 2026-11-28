/*
 * XREFs of TcpPowerStateChangeHandler @ 0x1C0083D64
 * Callers:
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C00AD5C0 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     Template_qqqqx @ 0x1C011475C (Template_qqqqx.c)
 */

__int64 __fastcall TcpPowerStateChangeHandler(unsigned int a1)
{
  KIRQL v3; // al
  unsigned int LockArray_high; // ebp
  KIRQL v5; // bl
  unsigned __int64 v6; // rdi
  int v7; // edx
  int v8; // ecx
  int v9; // r8d

  if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
  {
    v3 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v5 = v3;
    v6 = TcpQueryMicrosecondCount(LockArray_high, 1) / 0x3E8uLL;
    KeLowerIrql(v5);
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
      Template_qqqqx(v8, v7, v9, 1, a1, LockArray_high, v6, MEMORY[0xFFFFF78000000008]);
  }
  return TcpTimerPowerStateChangeHandler(a1);
}
