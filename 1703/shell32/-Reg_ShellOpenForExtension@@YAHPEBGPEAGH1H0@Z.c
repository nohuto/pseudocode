/*
 * XREFs of ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x1801E4384
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001DA20 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     RegGetValueString @ 0x1801EB0DC (RegGetValueString.c)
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
  int v11; // edx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // r10
  unsigned __int16 v18; // cx
  LPWSTR ArgsW; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  WCHAR *v22; // r8
  WCHAR pszPath[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v25[264]; // [rsp+240h] [rbp-248h] BYREF

  if ( a4 )
    *(_WORD *)a4 = 0;
  if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, a1, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  if ( pszPath[0] )
  {
    if ( (int)StringCchCopyW((char *)v25, 260LL, (char *)pszPath) < 0
      || a4 && (int)StringCchCopyW(a4, 260LL, (char *)pszPath) < 0 )
    {
      return 0LL;
    }
  }
  else if ( (int)StringCchCopyW((char *)v25, 260LL, (char *)a1) < 0 )
  {
    return 0LL;
  }
  v9 = 260LL;
  v10 = v25;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = -2147024809;
  if ( v9 )
  {
    v11 = 0;
    v12 = 260 - v9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v11 < 0 )
    return 0LL;
  v13 = &v25[v12];
  v14 = 0;
  v15 = 260 - v12;
  if ( v12 == 260 )
    goto LABEL_24;
  v16 = 2147483646LL;
  v17 = (char *)((char *)L"\\shell\\open\\command" - (char *)v13);
  while ( v16 )
  {
    v18 = *(unsigned __int16 *)((char *)v13 + (_QWORD)v17);
    if ( !v18 )
      break;
    *v13 = v18;
    --v16;
    ++v13;
    if ( !--v15 )
      goto LABEL_24;
  }
  if ( !v15 )
  {
LABEL_24:
    --v13;
    v14 = -2147024774;
  }
  *v13 = 0;
  if ( v14 < 0 || SHRegGetStringEx(HKEY_CLASSES_ROOT, v25, 0LL, 2u, pszPath, 0x104u) < 0 )
    return 0LL;
  ArgsW = PathGetArgsW(pszPath);
  if ( ArgsW )
    *(ArgsW - 1) = 0;
  PathUnquoteSpacesW(pszPath);
  PathRemoveBlanksW(pszPath);
  PathRemoveBlanksW(a2);
  if ( !PathIsRelativeW(a2) )
  {
    v22 = pszPath;
LABEL_36:
    if ( CompareStringW(0x7Fu, 1u, v22, -1, a2, -1) == 2 )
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
  v20 = -1LL;
  do
    ++v20;
  while ( pszPath[v20] );
  v21 = -1LL;
  do
    ++v21;
  while ( a2[v21] );
  if ( (int)v20 > (int)v21 )
  {
    v22 = &pszPath[(int)v20 - (__int64)(int)v21];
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
