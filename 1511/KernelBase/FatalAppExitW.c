/*
 * XREFs of FatalAppExitW @ 0x1800C5D50
 * Callers:
 *     FatalAppExitA @ 0x1800C5CE0 (FatalAppExitA.c)
 * Callees:
 *     <none>
 */

void __stdcall FatalAppExitW(UINT uAction, LPCWSTR lpMessageText)
{
  int inited; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  ULONG Response; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 Parameters; // [rsp+68h] [rbp+20h] BYREF

  inited = RtlInitUnicodeStringEx(&DestinationString, lpMessageText);
  if ( inited < 0 )
    RtlRaiseStatus(inited);
  Parameters = (unsigned __int64)&DestinationString;
  if ( NtRaiseHardError(1342177301, 1u, 1u, &Parameters, 1u, &Response) < 0 || Response != 3 )
    RtlExitUserProcess(0);
}
