/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180004ACC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathRelativePathToW @ 0x180006D60 (PathRelativePathToW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x180010048 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     IsValidCodePage @ 0x18005F920 (IsValidCodePage.c)
 *     GetFinalPathNameByHandleW @ 0x18005FAF0 (GetFinalPathNameByHandleW.c)
 *     StrCatBuffW @ 0x1800B0F00 (StrCatBuffW.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800B1DC0 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B231C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     GetConstructedLanguageName @ 0x1800B56B4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B5890 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B5A4C (GetConstructedRegionName.c)
 *     GetCodePageDLLPathName @ 0x1800BEBE0 (GetCodePageDLLPathName.c)
 *     GetNTFileName @ 0x1800BED28 (GetNTFileName.c)
 *     OpenJapaneseErasKey @ 0x1800BFC04 (OpenJapaneseErasKey.c)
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
