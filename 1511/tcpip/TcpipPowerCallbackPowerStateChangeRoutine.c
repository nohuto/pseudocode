/*
 * XREFs of TcpipPowerCallbackPowerStateChangeRoutine @ 0x1C00AD5C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpPowerStateChangeHandler @ 0x1C0083D64 (TcpPowerStateChangeHandler.c)
 *     IpPowerStateChangeHandler @ 0x1C0084758 (IpPowerStateChangeHandler.c)
 */

void __fastcall TcpipPowerCallbackPowerStateChangeRoutine(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  unsigned int v3; // ebx

  if ( (_DWORD)Argument1 == 3 )
  {
    v3 = (unsigned int)Argument2;
    if ( (int)Argument2 < 2 && (_DWORD)Argument2 != TcpipPowerLastPowerStateTransition )
    {
      TcpipPowerLastPowerStateTransition = (int)Argument2;
      IpPowerStateChangeHandler((int)Argument2);
      TcpPowerStateChangeHandler(v3);
    }
  }
}
