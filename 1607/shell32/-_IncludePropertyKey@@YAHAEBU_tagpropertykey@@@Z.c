/*
 * XREFs of ?_IncludePropertyKey@@YAHAEBU_tagpropertykey@@@Z @ 0x180368C10
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x180368758 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall _IncludePropertyKey(const struct _tagpropertykey *a1)
{
  __int64 *v1; // r11
  unsigned int v3; // r9d
  int v4; // r10d
  __int64 v5; // r11

  v1 = (__int64 *)off_1805D6BA0;
  v3 = 1;
  do
  {
    if ( !v3 )
      break;
    if ( (unsigned int)operator==((__int64)a1, *v1) )
      v3 = 0;
    v1 = (__int64 *)(v5 + 8);
  }
  while ( (unsigned __int64)(v4 + 1) < 4 );
  return v3;
}
