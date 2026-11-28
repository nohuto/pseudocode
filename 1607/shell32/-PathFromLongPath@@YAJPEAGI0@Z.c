/*
 * XREFs of ?PathFromLongPath@@YAJPEAGI0@Z @ 0x18015564C
 * Callers:
 *     ?_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z @ 0x18016EEBC (-_GetPathForItemName@CFSFolder@@IEAAJPEBGPEAGI@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall PathFromLongPath(unsigned __int16 *a1, unsigned int a2, char *a3)
{
  DWORD v3; // esi
  size_t v6; // r12
  BOOL v7; // r15d
  int v8; // eax
  HRESULT v9; // ebx
  unsigned __int16 *v11; // r8
  LPWSTR FileNameW; // rax
  const WCHAR *v13; // r14
  DWORD ShortPathNameW; // eax
  DWORD v15; // eax
  PCWSTR ppszServer; // [rsp+20h] [rbp-48h] BYREF

  v3 = a2;
  if ( a2 >= 0x104 )
    v3 = 260;
  if ( PathIsUNCEx((PCWSTR)a3, &ppszServer) )
  {
    v6 = v3;
    v7 = (__int64)(((char *)ppszServer - a3) & 0xFFFFFFFFFFFFFFFEuLL) > 4;
    v8 = PathCchCombine(a1, v3, L"\\\\", ppszServer);
  }
  else
  {
    if ( !wcsncmp((const wchar_t *)a3, L"\\\\?\\", 4uLL)
      && (v11 = (unsigned __int16 *)(a3 + 8), *((_WORD *)a3 + 4))
      && *((_WORD *)a3 + 5) == 58 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v11 = (unsigned __int16 *)a3;
    }
    v6 = v3;
    v8 = StringCchCopyW((char *)a1, v3, (char *)v11);
  }
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_6;
  FileNameW = PathFindFileNameW((LPCWSTR)a3);
  v13 = FileNameW;
  if ( FileNameW > (LPWSTR)a3 )
  {
    *(FileNameW - 1) = 0;
    v9 = -2147024785;
    ShortPathNameW = GetShortPathNameW((LPCWSTR)a3, a1, v3);
    if ( !ShortPathNameW || ShortPathNameW > v3 )
      return (unsigned int)v9;
    v9 = PathCchAppend(a1, v6, v13);
    if ( v9 < 0 )
    {
      *((_WORD *)v13 - 1) = 92;
      v15 = GetShortPathNameW((LPCWSTR)a3, a1, v3);
      if ( !v15 || v15 >= v3 )
        return (unsigned int)-2147024785;
      v9 = 0;
    }
LABEL_6:
    if ( v7 )
      return (unsigned int)PathCchStripPrefix(a1, v6);
    return (unsigned int)v9;
  }
  return 2147500037LL;
}
