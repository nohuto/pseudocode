/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x18029C94C
 * Callers:
 *     CheckWinIniForAssocs @ 0x1800195E0 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1802A29A4 (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        const unsigned __int16 *a6)
{
  unsigned __int16 *v9; // rcx
  WCHAR *v10; // r8
  LPWSTR ArgsW; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  WCHAR *v14; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v17[264]; // [rsp+240h] [rbp+140h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  v9 = v17;
  if ( !pszPath[0] )
  {
    v10 = a1;
LABEL_8:
    if ( (int)StringCchCopyW((char *)v9, 260LL, (char *)v10) < 0 )
      return 0LL;
    goto LABEL_9;
  }
  if ( (int)StringCchCopyW((char *)v17, 260LL, (char *)pszPath) < 0 )
    return 0LL;
  if ( a4 )
  {
    v10 = pszPath;
    v9 = a4;
    goto LABEL_8;
  }
LABEL_9:
  if ( (int)StringCchCatW(v17, 260LL, (char *)L"\\shell\\open\\command") < 0
    || SHRegGetStringEx(HKEY_CLASSES_ROOT, v17, 0LL, 2u, pszPath, 0x104u) < 0 )
  {
    return 0LL;
  }
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v14 = pszPath;
LABEL_20:
    if ( CompareStringW(0x7Fu, 1u, v14, -1, a2, -1) == 2 )
      return 1LL;
    return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
        && (unsigned int)RegGetValueString(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                           a1,
                           pszPath,
                           0x104u)
        && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( pszPath[v12] );
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  if ( (int)v12 > (int)v13 )
  {
    v14 = &pszPath[(int)v12 - (__int64)(int)v13];
    goto LABEL_20;
  }
  return (int)StringCchCatW(a2, 260LL, (char *)L" ") >= 0
      && (unsigned int)RegGetValueString(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                         a1,
                         pszPath,
                         0x104u)
      && CompareStringW(0x7Fu, 1u, pszPath, -1, a6, -1) == 2;
}
