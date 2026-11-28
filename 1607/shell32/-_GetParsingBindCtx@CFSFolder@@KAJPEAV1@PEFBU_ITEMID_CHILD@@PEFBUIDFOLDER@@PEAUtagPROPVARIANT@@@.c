/*
 * XREFs of ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetFileID@CFileSysBindData@@UEAAJT_LARGE_INTEGER@@@Z @ 0x1800FD580 (-SetFileID@CFileSysBindData@@UEAAJT_LARGE_INTEGER@@@Z.c)
 *     ?SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800FD620 (-SetFindData@CFileSysBindData@@UEAAJPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Release@CFileSysBindData@@UEAAKXZ @ 0x1800FD6B0 (-Release@CFileSysBindData@@UEAAKXZ.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?MarkItemAsSimple@@YAJPEAUIShellItem@@@Z @ 0x1800FF820 (-MarkItemAsSimple@@YAJPEAUIShellItem@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18016A150 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180174BE8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180175454 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175718 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180176CC8 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x180438E14 (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 */

__int64 __fastcall CFSFolder::_GetParsingBindCtx(
        const struct _ITEMIDLIST_RELATIVE **a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Data; // ebx
  __int64 (__fastcall *v9)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *); // rax
  __int64 (__fastcall *v10)(union _LARGE_INTEGER *, union _LARGE_INTEGER); // rax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  const unsigned __int16 *v13; // rax
  void (*v14)(void); // rax
  LPBC ppbc; // [rsp+30h] [rbp-D0h] BYREF
  CFileSysBindData *v17; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidlParent[3]; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+60h] [rbp-A0h] BYREF
  union _LARGE_INTEGER v21; // [rsp+2B0h] [rbp+1B0h]
  GUID v22; // [rsp+2B8h] [rbp+1B8h] BYREF
  const struct IDFOLDER *v23[148]; // [rsp+2D0h] [rbp+1D0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v23, (struct CFSFolder *)a1, a2, a3);
  Data = CFileSysItemString::GetFindData(v23, 2, (struct tagWIN32_FIND_DATA_EX *)&v20);
  if ( Data >= 0 )
  {
    Data = CreateFileSystemBindData(&GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8, (void **)&v17);
    if ( Data >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(CFileSysBindData *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)v17 + 24LL);
      if ( v9 == CFileSysBindData::SetFindData )
        CFileSysBindData::SetFindData(v17, &v20);
      else
        v9(v17, &v20);
      v10 = *(__int64 (__fastcall **)(union _LARGE_INTEGER *, union _LARGE_INTEGER))(*(_QWORD *)v17 + 40LL);
      if ( v10 == CFileSysBindData::SetFileID )
        CFileSysBindData::SetFileID((union _LARGE_INTEGER *)v17, v21);
      else
        ((void (__fastcall *)(_QWORD, _QWORD))v10)((union _LARGE_INTEGER *)v17, (union _LARGE_INTEGER)v21.QuadPart);
      CFileSysItemString::GetJunctionClsid((CFileSysItemString *)v23, 1, &v22);
      (*(void (__fastcall **)(CFileSysBindData *, GUID *))(*(_QWORD *)v17 + 56LL))(v17, &v22);
      ppbc = 0LL;
      Data = CreateBindCtx(0, &ppbc);
      if ( Data >= 0 )
      {
        pidlParent[0] = (LPCITEMIDLIST)16;
        pidlParent[1] = (LPCITEMIDLIST)4096;
        Data = ((__int64 (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, pidlParent);
        if ( Data < 0 )
          SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
      }
      if ( Data < 0 )
        goto LABEL_29;
      Data = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CFileSysBindData *))ppbc->lpVtbl->RegisterObjectParam)(
               ppbc,
               L"File System Bind Data",
               v17);
      if ( Data >= 0 )
      {
        v13 = CFileSysItemString::ResourceName((CFileSysItemString *)v23, v11, v12);
        if ( v13 && *v13 )
          Data = _BindCtx_SetValue<unsigned short const *>(ppbc, L"LocalizedResourceName", v13);
        if ( Data >= 0 )
        {
          if ( !ILFindFirstHiddenID(a2) )
          {
LABEL_25:
            if ( Data >= 0 )
            {
              Data = ((__int64 (__fastcall *)(LPBC, GUID *, ULONG *))ppbc->lpVtbl->QueryInterface)(
                       ppbc,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       &a4->decVal.Lo32);
              if ( Data >= 0 )
                a4->vt = 13;
            }
            goto LABEL_28;
          }
          if ( CFSFolder::_GetTargetIDList((CFSFolder *)a1, (LPITEMIDLIST *)pidlParent) >= 0
            || (Data = SHILClone(a1[54], (struct _ITEMIDLIST_RELATIVE **)pidlParent), Data >= 0) )
          {
            Data = SHCreateItemWithParent(
                     pidlParent[0],
                     0LL,
                     (LPCITEMIDLIST)a2,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)&ppvItem);
            if ( Data >= 0 )
            {
              if ( (((*((_BYTE *)a3 + 2) & 0x37) - 50) & 0xFB) == 0
                && (unsigned int)(*((_DWORD *)a3 + 1) - 1) > 0xFFFFFFFD
                || !*((_WORD *)a3 + 4) )
              {
                Data = MarkItemAsSimple(ppvItem);
              }
              if ( Data >= 0 )
                Data = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, struct IShellItem *))ppbc->lpVtbl->RegisterObjectParam)(
                         ppbc,
                         L"ParseOriginalItem",
                         ppvItem);
              ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
            }
            CoTaskMemFree((LPVOID)pidlParent[0]);
            goto LABEL_25;
          }
        }
      }
LABEL_28:
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
LABEL_29:
      v14 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
      if ( (char *)v14 == (char *)CFileSysBindData::Release )
        CFileSysBindData::Release(v17);
      else
        v14();
    }
  }
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v23);
  return (unsigned int)Data;
}
