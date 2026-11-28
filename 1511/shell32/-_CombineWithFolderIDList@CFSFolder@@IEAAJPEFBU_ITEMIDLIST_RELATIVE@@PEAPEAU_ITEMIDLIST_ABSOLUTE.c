/*
 * XREFs of ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x180160184 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18041EC20 (-CreateChildItem@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804249D0 (-_CreateFileFolderDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AE.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x18042C0D0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 * Callees:
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x180098240 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetRelativeNameAndParseBindCtxFromFolder @ 0x1804F1908 (GetRelativeNameAndParseBindCtxFromFolder.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x18051F360 (BindCtx_RegisterFolderEnumMode.c)
 */

__int64 __fastcall CFSFolder::_CombineWithFolderIDList(
        CFSFolder *this,
        LPCITEMIDLIST pidl,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rax
  int RelativeNameAndParseBindCtxFromFolder; // r14d
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  unsigned int EnumMode; // eax
  LPVOID v11; // [rsp+40h] [rbp-C0h] BYREF
  CThreadBindCtx *v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v15[1184]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 80) || *((_QWORD *)this + 77) )
    return (unsigned int)SHILCombine(*((const ITEMIDLIST **)this + 54), pidl, a3);
  v6 = *((_QWORD *)this + 63) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 64) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 || *((_QWORD *)this + 55) )
  {
    RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                              (char *)this + 48,
                                              pidl,
                                              &v11,
                                              &v12);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = BindCtx_AddObjectParam(v12, L"ParentFolder", (struct IUnknown *)this + 6);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
        CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, this, ID, 0LL);
        EnumMode = CFileSysItemString::GetEnumMode((CFileSysItemString *)v15);
        RelativeNameAndParseBindCtxFromFolder = BindCtx_RegisterFolderEnumMode(v12, EnumMode, &v13);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          RelativeNameAndParseBindCtxFromFolder = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, LPVOID, _QWORD, LPVOID *, _QWORD))(**((_QWORD **)this + 80) + 24LL))(
                                                    *((_QWORD *)this + 80),
                                                    0LL,
                                                    v13,
                                                    v11,
                                                    0LL,
                                                    &pv,
                                                    0LL);
          if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
          {
            RelativeNameAndParseBindCtxFromFolder = SHILCombine(
                                                      *((const ITEMIDLIST **)this + 54),
                                                      (const ITEMIDLIST *)pv,
                                                      a3);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
      }
      CoTaskMemFree(v11);
      (*(void (__fastcall **)(CThreadBindCtx *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    return (unsigned int)SHILCombine(*((const ITEMIDLIST **)this + 54), pidl, a3);
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
