/*
 * XREFs of PathIsUNCServerW @ 0x18006DA40
 * Callers:
 *     <none>
 * Callees:
 *     PathIsUNCEx @ 0x180033A80 (PathIsUNCEx.c)
 *     StrChrW @ 0x180033E50 (StrChrW.c)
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
