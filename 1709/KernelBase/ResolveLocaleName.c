/*
 * XREFs of ResolveLocaleName @ 0x180030620
 * Callers:
 *     <none>
 * Callees:
 *     ResolveLocaleHashNode @ 0x180030730 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x1800308D4 (StringCchCopyExW.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     GetSystemLocaleHashNode @ 0x180038BA0 (GetSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     StringCchLengthW @ 0x180047328 (StringCchLengthW.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  int v5; // r10d
  const wchar_t *v6; // r9
  LPCWSTR v7; // r8
  WCHAR v8; // ax
  wchar_t v9; // dx
  __int64 v10; // rax
  __int64 SystemLocaleHashNode; // rax
  size_t *v13; // [rsp+20h] [rbp-18h]
  DWORD v14; // [rsp+28h] [rbp-10h]
  size_t pcchLength; // [rsp+40h] [rbp+8h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp+20h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd = 0LL;
  if ( lpNameToResolve )
  {
    v5 = 85;
    v6 = L"!x-sys-default-locale";
    v7 = lpNameToResolve;
    do
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      v9 = *v6;
      if ( !*v6 )
        break;
      if ( (unsigned __int16)(v8 - 65) <= 0x19u )
        v8 |= 0x20u;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 |= 0x20u;
      if ( v8 != v9 )
        goto LABEL_10;
      --v5;
      ++v7;
      ++v6;
    }
    while ( v5 > 0 );
    if ( !*v7 && !*v6 )
    {
      SystemLocaleHashNode = GetSystemLocaleHashNode();
      goto LABEL_12;
    }
LABEL_10:
    v10 = ResolveLocaleHashNode(lpNameToResolve);
    if ( !v10 )
      goto LABEL_21;
    SystemLocaleHashNode = *(_QWORD *)(v10 + 96);
  }
  else
  {
    SystemLocaleHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  }
LABEL_12:
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, *(STRSAFE_LPCWSTR *)(SystemLocaleHashNode + 8), &ppszDestEnd, v13, v14) < 0 )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    else
    {
      return ppszDestEnd - lpLocaleName + 1;
    }
  }
  else if ( StringCchLengthW(*(STRSAFE_PCNZWCH *)(SystemLocaleHashNode + 8), 0x55uLL, &pcchLength) < 0 )
  {
LABEL_21:
    SetLastError_0(0x57u);
    return 0;
  }
  else
  {
    return pcchLength + 1;
  }
}
