/*
 * XREFs of ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x1803BF720
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1801C9370 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x18026B4D0 (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804212D8 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall GetSQMIDForPKEY(const struct _tagpropertykey *a1)
{
  unsigned int v1; // r9d
  __int64 v2; // r10
  unsigned int v3; // r10d
  int v4; // r11d

  v1 = -1;
  v2 = 0LL;
  do
  {
    if ( (unsigned int)v2 >= 0x2C )
      break;
    if ( (unsigned int)operator==((__int64)a1, (__int64)off_18052CDB0[v2]) )
      v1 = v3;
    v2 = v3 + 1;
  }
  while ( v1 == v4 );
  return v1;
}
