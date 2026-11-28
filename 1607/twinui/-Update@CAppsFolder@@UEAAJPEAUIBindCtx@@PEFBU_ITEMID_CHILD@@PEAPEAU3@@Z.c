/*
 * XREFs of ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180064BF4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800823E0 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemStringProperty@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180157ED4 (-_GetItemStringProperty@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetDataFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801A4784 (-GetDataFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAPEFBUAPPITEM@@PEFBU_ITEMIDLIST_RELA.c)
 *     ?_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z @ 0x18026F9E8 (-_GetItemMode@CAppsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAW4APPITEM_MODE@@@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EA438 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CAppsFolder::Update(
        CAppsFolder *this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  struct _ITEMID_CHILD *v8; // rbx
  CAppsFolder *v9; // rcx
  int ItemMode; // eax
  int v11; // edi
  DWORD v12; // ecx
  int ItemStringProperty; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  struct _ITEMID_CHILD *v17; // r8
  _BYTE v19[80]; // [rsp+40h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  struct _ITEMID_CHILD *v21; // [rsp+D8h] [rbp+7Fh] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v19, (__int64)"AppsFolder_Update");
  v8 = 0LL;
  *a4 = 0LL;
  ItemMode = CAppsFolder::_GetItemMode(v9, a3, (enum APPITEM_MODE *)&v21);
  v11 = ItemMode;
  if ( ItemMode < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36D,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)ItemMode);
  if ( v11 >= 0 )
  {
    if ( (_DWORD)v21 == 1 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v21);
      ItemStringProperty = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_GetItemStringProperty(
                             v12,
                             (__int64)a3,
                             (__int64)&PKEY_AppUserModel_ID,
                             (PWSTR *)&v21);
      v11 = ItemStringProperty;
      if ( ItemStringProperty < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x373,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)ItemStringProperty);
      if ( v11 >= 0 )
      {
        v14 = CAppsFolder::ParseDisplayName(
                (CAppsFolder *)((char *)this - 16),
                0LL,
                0LL,
                (unsigned __int16 *)v21,
                0LL,
                a4,
                0LL);
        v11 = v14;
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x376,
            (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v14);
      }
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&v21);
    }
    else
    {
      v21 = 0LL;
      v15 = SHILCloneFirst((const ITEMIDLIST *)a3, &v21);
      v11 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x37C,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
          (const char *)(unsigned int)v15);
      if ( v11 < 0 )
      {
        v8 = v21;
      }
      else
      {
        v16 = BindCtx_ContainsObject(a2, L"BindApplicationAsFolder");
        v17 = v21;
        if ( v16 )
          *((_DWORD *)CItemIDFactory<APPITEM,1397772353>::GetDataFromIDList((unsigned __int16 *)v21) + 1) = 2;
        *a4 = v17;
      }
      CoTaskMemFree(v8);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v19);
  return (unsigned int)v11;
}
