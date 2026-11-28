/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801E5994
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001A740 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1801EC3BC (RegGetValueString.c)
 */

_BOOL8 __fastcall Reg_ShellOpenForExtension(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        char *a4,
        int a5,
        const unsigned __int16 *a6)
{
  __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // r10
  unsigned __int16 v17; // cx
  LPWSTR ArgsW; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  WCHAR *v21; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v24[264]; // [rsp+240h] [rbp-248h] BYREF

  if ( a4 )
    *(_WORD *)a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  if ( pszPath[0] )
  {
    if ( (int)StringCchCopyW((char *)v24, 260LL, (char *)pszPath) < 0
      || a4 && (int)StringCchCopyW(a4, 260LL, (char *)pszPath) < 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)StringCchCopyW((char *)v24, 260LL, (char *)a1) < 0 )
  {
    return 0LL;
  }
  v9 = 260LL;
  v10 = v24;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  if ( v9 )
    v11 = 260 - v9;
  else
    v11 = 0LL;
  if ( !v9 )
    return 0LL;
  v12 = &v24[v11];
  v13 = 0;
  v14 = 260 - v11;
  if ( v11 == 260 )
    goto LABEL_24;
  v15 = 2147483646LL;
  v16 = (char *)((char *)L"\\shell\\open\\command" - (char *)v12);
  while ( v15 )
  {
    v17 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v16);
    if ( !v17 )
      break;
    *v12 = v17;
    --v15;
    ++v12;
    if ( !--v14 )
      goto LABEL_24;
  }
  if ( !v14 )
  {
LABEL_24:
    --v12;
    v13 = -2147024774;
  }
  *v12 = 0;
  if ( v13 < 0 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v24, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v21 = pszPath;
LABEL_36:
    if ( CompareStringW(0x7Fu, 1u, v21, -1, a2, -1) == 2 )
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
  v19 = -1LL;
  do
    ++v19;
  while ( pszPath[v19] );
  v20 = -1LL;
  do
    ++v20;
  while ( a2[v20] );
  if ( (int)v19 > (int)v20 )
  {
    v21 = &pszPath[(int)v19 - (__int64)(int)v20];
    goto LABEL_36;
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
