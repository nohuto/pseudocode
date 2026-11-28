/*
 * XREFs of PathIsUNCServerW @ 0x180077B10
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x1800474B0 (PathIsUNCEx.c)
 *     StrChrW @ 0x180047820 (StrChrW.c)
 */

BOOL __stdcall PathIsUNCServerW(LPCWSTR pszPath)
{
  BOOL IsUNCEx; // ebx
  PCWSTR ppszServer; // [rsp+30h] [rbp+8h] BYREF

  IsUNCEx = 0;
  if ( pszPath )
  {
    ppszServer = 0LL;
    IsUNCEx = PathIsUNCEx(pszPath, &ppszServer);
    if ( IsUNCEx )
    {
      if ( StrChrW(ppszServer, 0x5Cu) )
        return 0;
    }
  }
  return IsUNCEx;
}
