/*
 * XREFs of TcpStartCallbackModule @ 0x1C00AE120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int TcpStartCallbackModule()
{
  int result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  _InterlockedExchangeAdd(&TcpStartedModules, 0x400000u);
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\TcpConnectionCallbackTemp");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 80;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback((PCALLBACK_OBJECT *)&TcpCcbObject, &ObjectAttributes, 1u, 1u);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\TcpTimerStarvationCallbackTemp");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 80;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return ExCreateCallback((PCALLBACK_OBJECT *)&TcpTimerStarvationCallbackObject, &ObjectAttributes, 1u, 1u);
  }
  return result;
}
