/*
 * XREFs of ?_GetStagingFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180274D34
 * Callers:
 *     ?Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18026B250 (-Bind@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007C4F0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     CFSFolder_CreateFolder @ 0x180185174 (CFSFolder_CreateFolder.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x180273400 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CCDBurn::_GetStagingFolder(
        CCDBurn *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4,
        void **a5)
{
  int BurnStagingPath; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  struct _PERSIST_FOLDER_TARGET_INFO pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+450h] [rbp+350h] BYREF

  memset_0(&pv, 0, sizeof(pv));
  BurnStagingPath = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)this + 66, pv.szTargetParsingName);
  if ( BurnStagingPath >= 0 )
  {
    pv.csidl = -1;
    pv.dwAttributes = 19;
    memset_0(&v13, 0, sizeof(v13));
    v13.dwFileAttributes = 19;
    BurnStagingPath = SHSimpleIDListFromFindDataAndFlags(pv.szTargetParsingName, &v13, v9, &pv.pidlTargetFolder);
    if ( BurnStagingPath >= 0 )
    {
      BurnStagingPath = CFSFolder_CreateFolder(v10, a2, a3, &pv, &GUID_000214e6_0000_0000_c000_000000000046, a5);
      CoTaskMemFree(pv.pidlTargetFolder);
    }
  }
  return (unsigned int)BurnStagingPath;
}
