/*
 * XREFs of LUAIsElevatedToken @ 0x1804C7E84
 * Callers:
 *     ?VerifyCurrentProcessIsNotElevated@@YAJW4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x18019EDC0 (-VerifyCurrentProcessIsNotElevated@@YAJW4ACTIVATEOPTIONSINTERNAL@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsElevatedToken(void *hToken, int *pfElevatedToken, int *pfSplitToken)
{
  NTSTATUS result; // eax
  _TOKEN_ELEVATION_TYPE ElevationType; // [rsp+58h] [rbp+10h] BYREF
  unsigned int cbSize; // [rsp+60h] [rbp+18h] BYREF
  _TOKEN_ELEVATION Elevation; // [rsp+68h] [rbp+20h] BYREF

  *pfElevatedToken = 0;
  *pfSplitToken = 1;
  ElevationType = TokenElevationTypeDefault;
  result = NtQueryInformationToken(hToken, TokenElevationType, &ElevationType, 4u, &cbSize);
  if ( result >= 0 )
  {
    if ( ElevationType == TokenElevationTypeFull
      || ElevationType == TokenElevationTypeDefault
      && (*pfSplitToken = 0,
          result = NtQueryInformationToken(hToken, TokenElevation, &Elevation, 4u, &cbSize),
          result >= 0)
      && Elevation.TokenIsElevated )
    {
      *pfElevatedToken = 1;
    }
  }
  return result;
}
