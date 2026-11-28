/*
 * XREFs of ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800637F8
 * Callers:
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180063780 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     StrChrW @ 0x180033E50 (StrChrW.c)
 */

void __fastcall BreakLogon(PCWSTR pszStart, struct _LOGON *a2)
{
  PWSTR v4; // rax
  const WCHAR *v5; // rdi
  const WCHAR *v6; // rcx
  PWSTR v7; // rax
  PWSTR v8; // rax

  v4 = StrChrW(pszStart, 0x40u);
  if ( v4 )
  {
    *v4 = 0;
    *(_QWORD *)a2 = pszStart;
    *((_QWORD *)a2 + 2) = v4 + 1;
    v8 = StrChrW(pszStart, 0x3Au);
    if ( v8 )
    {
      *v8 = 0;
      *((_QWORD *)a2 + 1) = v8 + 1;
    }
  }
  else
  {
    *((_QWORD *)a2 + 2) = pszStart;
  }
  v5 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( *v5 == 91 && StrChrW(*((PCWSTR *)a2 + 2), 0x5Du) )
    v6 = StrChrW(v5, 0x5Du);
  else
    v6 = v5;
  v7 = StrChrW(v6, 0x3Au);
  if ( v7 )
  {
    *v7 = 0;
    *((_QWORD *)a2 + 3) = v7 + 1;
  }
}
