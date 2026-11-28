/*
 * XREFs of ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x180116614
 * Callers:
 *     ?_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18009708C (-_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@.c)
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1800DE034 (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180421D10 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z @ 0x18042D960 (-s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z.c)
 */

const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *__fastcall CFSFolder::s_LookupHelperForKey(
        const struct _tagpropertykey *a1)
{
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v1; // rbx
  __int64 v2; // r10
  const struct _tagpropertykey *v3; // r11
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v4; // r9
  int v5; // r10d
  __int64 i; // r10
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v8; // r9
  int v9; // r10d

  v1 = 0LL;
  v2 = 0LL;
  v3 = a1;
  do
  {
    if ( (unsigned int)v2 >= 0x2F )
      break;
    if ( (unsigned int)operator==(*((_QWORD *)&CFSFolder::c_rgPropertiesNotEnumerated + 3 * v2), (__int64)v3) )
      v1 = v4;
    v2 = (unsigned int)(v5 + 1);
  }
  while ( !v1 );
  for ( i = 0LL; !v1 && (unsigned int)i < 0x2D; i = (unsigned int)(v9 + 1) )
  {
    if ( (unsigned int)operator==(*((_QWORD *)&CFSFolder::c_rgPropertiesEnumerated + 3 * i), (__int64)v3) )
      v1 = v8;
  }
  return (const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *)((unsigned __int64)v1 & -(__int64)CFSFolder::s_IsPropertyAllowed(v1));
}
