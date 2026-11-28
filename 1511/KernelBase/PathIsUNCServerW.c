/*
 * XREFs of PathIsUNCServerW @ 0x18006A420
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 *     StrChrW @ 0x180026470 (StrChrW.c)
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
