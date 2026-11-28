/*
 * XREFs of PathParseIconLocationA @ 0x1800B1E60
 * Callers:
 *     <none>
 * Callees:
 *     StrRChrA @ 0x180055B40 (StrRChrA.c)
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 *     StrToIntA @ 0x1800710D0 (StrToIntA.c)
 *     PathRemoveBlanksA @ 0x1800B1F80 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800B2080 (PathUnquoteSpacesA.c)
 */

int __stdcall PathParseIconLocationA(LPSTR pszIconFile)
{
  int v1; // ebx
  int v3; // eax
  PSTR v4; // rax
  CHAR v5; // cl
  _BYTE *v6; // rdx

  v1 = 0;
  if ( pszIconFile )
  {
    v3 = lstrlenA(pszIconFile);
    v4 = StrRChrA(pszIconFile, &pszIconFile[v3], 0x2Cu);
    if ( v4 && *v4 )
    {
      v5 = v4[1];
      v6 = v4 + 1;
      while ( v5 )
      {
        if ( v5 != 32 && v5 != 45 )
        {
          if ( (unsigned __int8)(*v6 - 48) <= 9u )
          {
            *v4 = 0;
            v1 = StrToIntA(v4 + 1);
          }
          break;
        }
        v5 = *++v6;
      }
    }
    PathUnquoteSpacesA(pszIconFile);
    PathRemoveBlanksA(pszIconFile);
  }
  return v1;
}
