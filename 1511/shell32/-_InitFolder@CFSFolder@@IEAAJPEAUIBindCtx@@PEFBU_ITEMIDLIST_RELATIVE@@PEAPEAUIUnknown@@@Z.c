/*
 * XREFs of ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x180160184
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180006680 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180096F00 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetEnumMode@CFileSysItemString@@QEBA?AW4FOLDER_ENUM_MODE@@XZ @ 0x180098240 (-GetEnumMode@CFileSysItemString@@QEBA-AW4FOLDER_ENUM_MODE@@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     IUnknown_SetFolderEnumMode @ 0x1800DD13C (IUnknown_SetFolderEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILFindLastID @ 0x180111F20 (ILFindLastID.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z @ 0x18021B4D8 (-_ILCloneNoDelegate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU2@@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 */

__int64 __fastcall CFSFolder::_InitFolder(
        char **this,
        IBindCtx *SecuritySet,
        const ITEMIDLIST *a3,
        struct IUnknown **a4)
{
  struct IUnknown **v5; // r15
  int v7; // esi
  int v8; // eax
  int TargetIDList; // eax
  CFSFolder *v10; // rcx
  void *v11; // r12
  char *v12; // r8
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  CFSFolder *v14; // rcx
  const ITEMIDLIST *v15; // rax
  int v16; // r15d
  int v17; // eax
  struct IUnknown *v18; // r8
  int BindCtx; // eax
  const struct _ITEMIDLIST_RELATIVE *v20; // rax
  unsigned int EnumMode; // eax
  char *v23; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v27; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v29; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[520]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v31[260]; // [rsp+260h] [rbp+160h] BYREF
  int cb; // [rsp+468h] [rbp+368h]
  int v33; // [rsp+46Ch] [rbp+36Ch]

  v5 = a4;
  v7 = CFSFolder::_CombineWithFolderIDList((CFSFolder *)this, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( v7 < 0 )
    goto LABEL_45;
  if ( ((v8 = *((_DWORD *)this + 134), (v8 & 0x100) != 0) || (v8 & 0x20) != 0)
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))(*v5)->lpVtbl->QueryInterface)(
         *v5,
         &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf,
         &v28) >= 0 )
  {
    v29 = 0LL;
    memset_0(v30, 0, 0x418uLL);
    TargetIDList = CFSFolder::_GetTargetIDList((CFSFolder *)this, (LPITEMIDLIST *)&v27);
    v11 = pv;
    v7 = TargetIDList;
    if ( TargetIDList < 0 )
    {
      v23 = &this[63][-*(_QWORD *)&GUID_NULL.Data1];
      if ( !v23 )
        v23 = &this[64][-*(_QWORD *)GUID_NULL.Data4];
      if ( !v23 && !this[55] )
        v7 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pv, &v29);
    }
    else
    {
      if ( this[77] )
      {
        v7 = CFSFolder::_ILCloneNoDelegate(
               v10,
               (const struct _ITEMIDLIST_RELATIVE *)a3,
               (struct _ITEMIDLIST_RELATIVE **)&pv);
        if ( v7 >= 0 )
        {
          v7 = SHILCombine((const ITEMIDLIST *)v27, (const ITEMIDLIST *)pv, &v29);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        v7 = SHILCombine((const ITEMIDLIST *)v27, a3, &v29);
      }
      CoTaskMemFree(v27);
    }
    if ( v7 >= 0 )
    {
      v7 = (*((__int64 (__fastcall **)(char *, const ITEMIDLIST *, _BYTE *, __int64))this[39] + 9))(
             (char *)this + 312,
             a3,
             v30,
             260LL);
      if ( v7 >= 0 )
      {
        v12 = this[57];
        if ( v12 )
          StringCchCopyW((char *)v31, 260LL, v12);
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a3);
        v15 = CFSFolder::_IsValidID(v14, ID);
        if ( v15 )
          cb = v15[4].mkid.cb;
        else
          cb = 0;
        v33 = -1;
        v16 = 0;
        if ( this[80] )
        {
          if ( SecuritySet )
            BindCtx = ((__int64 (__fastcall *)(IBindCtx *, GUID *, LPVOID *))SecuritySet->lpVtbl->QueryInterface)(
                        SecuritySet,
                        &GUID_0000000e_0000_0000_c000_000000000046,
                        &pv);
          else
            BindCtx = CreateBindCtx(0, (LPBC *)&pv);
        }
        else
        {
          v17 = ILIsChild((const struct _ITEMIDLIST_RELATIVE *)a3);
          v18 = (struct IUnknown *)(this + 6);
          if ( !v17 )
            v18 = 0LL;
          BindCtx = BindCtx_RegisterObjectParam(SecuritySet, L"ParentFolder", v18, (LPBC *)&pv);
          v16 = 1;
        }
        v7 = BindCtx;
        if ( BindCtx >= 0 )
        {
          if ( ((_BYTE)this[67] & 0x20) != 0 )
            v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Enable Extended DAV Features", 0LL);
          if ( v7 >= 0 )
          {
            if ( *((_BYTE *)this + 540) )
              v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Folder is in an aliased location", 0LL);
            if ( v7 >= 0 )
            {
              if ( *((_BYTE *)this + 541) )
                v7 = BindCtx_AddObjectParam((CThreadBindCtx *)pv, L"Allow Child Alias Registration", 0LL);
              if ( v7 >= 0 )
                v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v28 + 48LL))(
                       v28,
                       pv,
                       v11,
                       &v29);
            }
          }
          if ( v16 )
            (*(void (__fastcall **)(LPVOID, const unsigned __int16 *))(*(_QWORD *)pv + 96LL))(pv, L"ParentFolder");
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        v5 = a4;
      }
      CoTaskMemFree(v29);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  else
  {
    v11 = pv;
    v7 = IUnknown_SetIDList(*v5, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( v7 == -2147467263 )
      v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v20 = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a3);
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)&v29, (struct CFSFolder *)this, v20, 0LL);
    EnumMode = CFileSysItemString::GetEnumMode((CFileSysItemString *)&v29);
    IUnknown_SetFolderEnumMode(*v5, EnumMode);
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)&v29);
  }
  CoTaskMemFree(v11);
  if ( v7 < 0 )
  {
LABEL_45:
    ((void (__fastcall *)(struct IUnknown *))(*v5)->lpVtbl->Release)(*v5);
    *v5 = 0LL;
  }
  return (unsigned int)v7;
}
