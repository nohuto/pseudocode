/*
 * XREFs of ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180429000
 * Callers:
 *     <none>
 * Callees:
 *     ILFindFirstHiddenID @ 0x1800965E4 (ILFindFirstHiddenID.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180096F00 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180098078 (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     MarkItemAsSimple @ 0x1800B8B80 (MarkItemAsSimple.c)
 *     BindCtx_SetMode @ 0x1800D9250 (BindCtx_SetMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x18041DA5C (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180460A08 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     CreateFileSystemBindData @ 0x1804F9DA4 (CreateFileSystemBindData.c)
 */

__int64 __fastcall CFSFolder::_GetParsingBindCtx(
        const struct _ITEMIDLIST_RELATIVE **a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Data; // esi
  const WCHAR *v9; // rax
  LPBC v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[592]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+2A0h] [rbp+1A0h]
  GUID v17; // [rsp+2A8h] [rbp+1A8h] BYREF
  const struct IDFOLDER *v18[148]; // [rsp+2C0h] [rbp+1C0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v18, (struct CFSFolder *)a1, a2, a3);
  Data = CFileSysItemString::GetFindData(v18, 2, (struct tagWIN32_FIND_DATA_EX *)v15);
  if ( Data >= 0 )
  {
    Data = CreateFileSystemBindData(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, &v12);
    if ( Data >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v12 + 24LL))(v12, v15);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, v16);
      CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v18, 1, &v17);
      (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 56LL))(v12, &v17);
      Data = BindCtx_SetMode(0LL, 4096, &v11);
      if ( Data < 0 )
      {
LABEL_25:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        goto LABEL_26;
      }
      Data = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, __int64))v11->lpVtbl->RegisterObjectParam)(
               v11,
               L"File System Bind Data",
               v12);
      if ( Data >= 0 )
      {
        v9 = CFileSysItemString::ResourceName((CFileSysItemString *)v18);
        if ( v9 && *v9 )
          Data = _BindCtx_SetValue<unsigned short const *>(v11, L"LocalizedResourceName", v9);
        if ( Data >= 0 )
        {
          if ( !ILFindFirstHiddenID((unsigned __int16 *)a2) )
          {
LABEL_21:
            if ( Data >= 0 )
            {
              Data = ((__int64 (__fastcall *)(LPBC, GUID *, ULONG *))v11->lpVtbl->QueryInterface)(
                       v11,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       &a4->decVal.Lo32);
              if ( Data >= 0 )
                a4->vt = 13;
            }
            goto LABEL_24;
          }
          if ( (int)CFSFolder::_GetTargetIDList((CFSFolder *)a1, (LPITEMIDLIST *)&pidlParent) >= 0
            || (Data = SHILClone(a1[54], (struct _ITEMIDLIST_RELATIVE **)&pidlParent), Data >= 0) )
          {
            Data = SHCreateItemWithParent(
                     pidlParent,
                     0LL,
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)SecuritySet);
            if ( Data >= 0 )
            {
              if ( (((*((_BYTE *)a3 + 2) & 0x37) - 50) & 0xFB) == 0
                && (unsigned int)(*((_DWORD *)a3 + 1) - 1) > 0xFFFFFFFD
                || !*((_WORD *)a3 + 4) )
              {
                Data = MarkItemAsSimple(*(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet);
              }
              if ( Data >= 0 )
                Data = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, _QWORD))v11->lpVtbl->RegisterObjectParam)(
                         v11,
                         L"ParseOriginalItem",
                         *(_QWORD *)SecuritySet);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
            }
            CoTaskMemFree((LPVOID)pidlParent);
            goto LABEL_21;
          }
        }
      }
LABEL_24:
      ((void (__fastcall *)(LPBC))v11->lpVtbl->Release)(v11);
      goto LABEL_25;
    }
  }
LABEL_26:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v18);
  return (unsigned int)Data;
}
