/*
 * XREFs of ResolveLocaleName @ 0x180030B10
 * Callers:
 *     <none>
 * Callees:
 *     StringCchLengthW @ 0x18001BDA4 (StringCchLengthW.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSystemLocaleHashNode @ 0x18002B3D0 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     ResolveLocaleHashNode @ 0x1800307E0 (ResolveLocaleHashNode.c)
 *     StringCchCopyExW @ 0x180030984 (StringCchCopyExW.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  size_t v3; // rdi
  int v6; // r11d
  const wchar_t *v7; // r10
  LPCWSTR v8; // r8
  WCHAR v9; // cx
  wchar_t v10; // dx
  __int64 v11; // rax
  STRSAFE_LPCWSTR *SystemLocaleHashNode; // rax
  size_t *v14; // [rsp+20h] [rbp-18h]
  DWORD v15; // [rsp+28h] [rbp-10h]
  size_t pcchLength; // [rsp+40h] [rbp+8h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+58h] [rbp+20h] BYREF

  v3 = cchLocaleName;
  ppszDestEnd = 0LL;
  if ( lpNameToResolve )
  {
    v6 = 85;
    v7 = L"!x-sys-default-locale";
    v8 = lpNameToResolve;
    do
    {
      v9 = *v8;
      if ( !*v8 )
        break;
      v10 = *v7;
      if ( !*v7 )
        break;
      if ( (unsigned __int16)(v9 - 65) <= 0x19u )
        v9 |= 0x20u;
      if ( (unsigned __int16)(v10 - 65) <= 0x19u )
        v10 |= 0x20u;
      if ( v9 != v10 )
        goto LABEL_10;
      --v6;
      ++v8;
      ++v7;
    }
    while ( v6 > 0 );
    if ( !*v8 && !*v7 )
    {
      SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetSystemLocaleHashNode();
      goto LABEL_12;
    }
LABEL_10:
    v11 = ResolveLocaleHashNode(lpNameToResolve, 0, 0);
    if ( !v11 )
      goto LABEL_21;
    SystemLocaleHashNode = *(STRSAFE_LPCWSTR **)(v11 + 96);
  }
  else
  {
    SystemLocaleHashNode = (STRSAFE_LPCWSTR *)GetCurrentNlsCache(
                                                0LL,
                                                (__int64)lpLocaleName,
                                                *(__int64 *)&cchLocaleName,
                                                0LL)[2];
  }
LABEL_12:
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( StringCchCopyExW(lpLocaleName, v3, SystemLocaleHashNode[1], &ppszDestEnd, v14, v15) < 0 )
    {
      SetLastError_0(0x7Au);
      return 0;
    }
    else
    {
      return ppszDestEnd - lpLocaleName + 1;
    }
  }
  else if ( StringCchLengthW(SystemLocaleHashNode[1], 0x55uLL, &pcchLength) < 0 )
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
