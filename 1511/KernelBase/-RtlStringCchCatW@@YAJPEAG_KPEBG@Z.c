/*
 * XREFs of ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002EB24
 * Callers:
 *     UpdatePackageStatus @ 0x180005C60 (UpdatePackageStatus.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002EB04 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x1800330E8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800331DC (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x180034C70 (GetPackageStatus.c)
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180035118 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180035270 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18003B3D4 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     CreateProcessInternalW @ 0x18003D060 (CreateProcessInternalW.c)
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B8718 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800BB3FC (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB5BC (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1800BB6B4 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  int v4; // r9d
  unsigned __int16 *v6; // r11
  __int64 v7; // rax
  __int64 v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r10
  signed __int64 v12; // rbx
  __int16 v13; // ax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  v6 = a1;
  if ( v4 >= 0 )
  {
    v7 = a2;
    v4 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*a1 )
          break;
        ++a1;
        --v7;
      }
      while ( v7 );
      if ( v7 )
      {
        v8 = a2 - v7;
        goto LABEL_9;
      }
    }
    v4 = -1073741811;
  }
  v8 = 0LL;
LABEL_9:
  if ( v4 >= 0 )
  {
    v9 = (char *)&v6[v8];
    v4 = 0;
    v10 = a2 - v8;
    if ( a2 == v8 )
      goto LABEL_20;
    v11 = 2147483646LL;
    v12 = a3 - v9;
    do
    {
      if ( !v11 )
        break;
      v13 = *(_WORD *)&v9[v12];
      if ( !v13 )
        break;
      *(_WORD *)v9 = v13;
      --v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_20:
      v9 -= 2;
      v4 = -2147483643;
    }
    *(_WORD *)v9 = 0;
  }
  return (unsigned int)v4;
}
