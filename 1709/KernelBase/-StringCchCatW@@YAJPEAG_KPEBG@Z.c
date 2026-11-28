/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062FC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetFinalPathNameByHandleW @ 0x18002F6E0 (GetFinalPathNameByHandleW.c)
 *     PathRelativePathToW @ 0x18005FF30 (PathRelativePathToW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180060164 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     IsValidCodePage @ 0x180066A30 (IsValidCodePage.c)
 *     StrCatBuffW @ 0x1800B2DA0 (StrCatBuffW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B3ECC (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B442C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     GetConstructedLanguageName @ 0x1800B7C4C (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B7E18 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B7FC4 (GetConstructedRegionName.c)
 *     GetCodePageDLLPathName @ 0x1800C1A4C (GetCodePageDLLPathName.c)
 *     GetNTFileName @ 0x1800C1B94 (GetNTFileName.c)
 *     OpenJapaneseErasKey @ 0x1800C2A60 (OpenJapaneseErasKey.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  signed int v4; // r9d
  __int64 v7; // rcx
  unsigned __int16 *i; // rax
  __int64 v9; // r8
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r10
  char *v13; // rbx
  unsigned __int16 v14; // ax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_18;
  v7 = a2;
  for ( i = a1; v7; --v7 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v7 == 0 ? 0x80070057 : 0;
  if ( v7 )
    v9 = a2 - v7;
  else
LABEL_18:
    v9 = 0LL;
  if ( v4 >= 0 )
  {
    v10 = &a1[v9];
    v4 = 0;
    v11 = a2 - v9;
    if ( a2 == v9 )
      goto LABEL_19;
    v12 = 2147483646LL;
    v13 = (char *)(a3 - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
    if ( !v11 )
    {
LABEL_19:
      --v10;
      v4 = -2147024774;
    }
    *v10 = 0;
  }
  return (unsigned int)v4;
}
