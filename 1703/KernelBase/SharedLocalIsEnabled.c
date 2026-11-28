/*
 * XREFs of SharedLocalIsEnabled @ 0x180012B70
 * Callers:
 *     <none>
 * Callees:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180012BC8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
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
    Logging::LogApiSetError(L"SharedLocalIsEnabled", IsEnabled);
    goto LABEL_4;
  }
  *a1 = v5;
LABEL_4:
  RtlSetLastWin32Error(IsEnabled);
  return v2;
}
