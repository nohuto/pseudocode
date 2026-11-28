/*
 * XREFs of TcpipPowerRegisterForPowerStateChanges @ 0x1C00AE2C4
 * Callers:
 *     TcpipPowerStartup @ 0x1C00AE1A8 (TcpipPowerStartup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpipPowerRegisterForPowerStateChanges()
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback(&TcpipPowerCallbackPowerState, &ObjectAttributes, 0, 0);
  if ( result >= 0 )
  {
    TcpipPowerHandlePowerState = ExRegisterCallback(
                                   TcpipPowerCallbackPowerState,
                                   (PCALLBACK_FUNCTION)TcpipPowerCallbackPowerStateChangeRoutine,
                                   0LL);
    return TcpipPowerHandlePowerState == 0LL ? 0xC0000001 : 0;
  }
  return result;
}
