/*
 * XREFs of ResourceCStrToStrW @ 0x1804AC190
 * Callers:
 *     ConstructMessageStringW @ 0x1804AC114 (ConstructMessageStringW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     StringCchCopyW @ 0x1804AC270 (StringCchCopyW.c)
 */

PWSTR __fastcall ResourceCStrToStrW(HINSTANCE hInst, const wchar_t *pszText)
{
  wchar_t *v2; // rbx
  int v3; // eax
  unsigned __int64 v4; // rdi
  wchar_t *v5; // rax
  WCHAR szTemp[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( pszText )
  {
    if ( ((unsigned __int64)pszText & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      return StrDupW(pszText);
    }
    else
    {
      v3 = LoadStringW(hInst, (unsigned __int16)pszText, szTemp, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = (wchar_t *)LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( StringCchCopyW(v5, v4, szTemp) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return v2;
}
