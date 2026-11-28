/*
 * XREFs of ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x180054BE0
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x180003CF8 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     StrChrW @ 0x180033480 (StrChrW.c)
 *     CharLowerW @ 0x180036150 (CharLowerW.c)
 *     StrCmpW @ 0x180036EE0 (StrCmpW.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180054C5C (-CanonSegments@@YAXPEAGKH@Z.c)
 *     StrRChrW @ 0x180064210 (StrRChrW.c)
 */

void __fastcall CanonParts(struct _UrlParts *a1)
{
  const WCHAR *v2; // rcx
  unsigned int v3; // edx
  unsigned int v4; // edx
  PWSTR v5; // rax
  WCHAR *v6; // rdi
  const WCHAR *v7; // rax
  const WCHAR *v8; // rdi
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  const WCHAR *v13; // rdx

  v2 = (const WCHAR *)*((_QWORD *)a1 + 3);
  if ( v2 && (*(_BYTE *)a1 & 2) != 0 )
  {
    v5 = StrRChrW(v2, 0LL, 0x40u);
    v6 = v5;
    if ( !v5 )
      v6 = (WCHAR *)*((_QWORD *)a1 + 3);
    CharLowerW(v6);
    v7 = StrChrW(v6, 0x3Au);
    v8 = v7;
    if ( v7 )
    {
      v9 = *((_DWORD *)a1 + 4);
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 != 8 )
                goto LABEL_2;
              v13 = L":443";
            }
            else
            {
              v13 = L":70";
            }
          }
          else
          {
            v13 = L":80";
          }
        }
        else
        {
          v13 = L":21";
        }
        if ( !StrCmpW(v7, v13) )
          *v8 = 0;
      }
    }
  }
LABEL_2:
  v3 = *((_DWORD *)a1 + 10);
  if ( v3 )
    CanonSegments(*((LPCWSTR *)a1 + 4), v3, *(_DWORD *)a1 & 0x200);
  v4 = *((_DWORD *)a1 + 14);
  if ( v4 )
    CanonSegments(*((LPCWSTR *)a1 + 6), v4, 0);
  if ( *((_DWORD *)a1 + 14) )
    CanonCombineSegs(a1);
}
