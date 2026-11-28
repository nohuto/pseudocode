/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000AF30
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062D8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathRelativePathToW @ 0x1800077D0 (PathRelativePathToW.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18000ABAC (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18000AD5C (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x1800A0560 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A0C34 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800BDBF8 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x180031D50 (StringCopyWorkerW_0.c)
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, size_t *a3)
{
  int v3; // r9d
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rax
  size_t v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v5 = a2;
    v6 = a1;
    v3 = 0;
    if ( a2 )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = a2 - v5;
        goto LABEL_9;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_9:
  if ( v3 >= 0 )
    return (unsigned int)StringCopyWorkerW_0(&a1[v7], a2 - v7, a3, (STRSAFE_PCNZWCH)a3, v9);
  return (unsigned int)v3;
}
