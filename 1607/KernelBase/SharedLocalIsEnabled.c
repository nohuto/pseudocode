/*
 * XREFs of SharedLocalIsEnabled @ 0x18000B590
 * Callers:
 *     <none>
 * Callees:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x18000B5F0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall SharedLocalIsEnabled(_DWORD *a1)
{
  unsigned int v2; // esi
  ULONG IsEnabled; // ebx
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v2 = 1;
  if ( !a1 )
  {
    IsEnabled = 87;
    goto LABEL_6;
  }
  IsEnabled = Policy::SharedLocalIsEnabled(&v5);
  if ( IsEnabled )
  {
LABEL_6:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"SharedLocalIsEnabled", IsEnabled);
    goto LABEL_4;
  }
  *a1 = v5;
LABEL_4:
  RtlSetLastWin32Error(IsEnabled);
  return v2;
}
