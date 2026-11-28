/*
 * XREFs of ?_DoesHandlerOverrideProperty@@YAHW4HANDLERFLAGS@@AEBU_tagpropertykey@@@Z @ 0x18017629C
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x180172D20 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall _DoesHandlerOverrideProperty(int a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r11
  int v4; // r9d
  __int64 v6; // rcx

  v2 = 0;
  v3 = a2;
  v4 = a1;
  if ( a1
    && ((a1 & 0x10) != 0
     && ((unsigned int)operator==(a2, (__int64)&PKEY_ItemNameDisplay)
      || (unsigned int)operator==(v6, (__int64)&PKEY_ItemName))
     || (v4 & 0x40) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_Kind)
     || (v4 & 0x1000) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_FileName)
     || (v4 & 0x20) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_SFGAOFlags)
     || (v4 & 0x80u) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemPathDisplay)
     || (v4 & 0x100) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemPathDisplayNarrow)
     || (v4 & 0x200) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemFolderNameDisplay)
     || (v4 & 0x400) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemFolderPathDisplay)
     || (v4 & 0x800) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemFolderPathDisplayNarrow)
     || (v4 & 0x2000) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_IconPath)
     || (v4 & 0x4000) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_IsPinnedToNameSpaceTree)
     || (v4 & 0x8000) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_ItemType)
     || (v4 & 0x400000) != 0 && (unsigned int)operator==(v3, (__int64)&PKEY_DateModified)) )
  {
    return 1;
  }
  return v2;
}
