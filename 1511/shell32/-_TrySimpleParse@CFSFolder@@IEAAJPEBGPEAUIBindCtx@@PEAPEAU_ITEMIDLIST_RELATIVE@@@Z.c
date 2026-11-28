/*
 * XREFs of ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C60C
 * Callers:
 *     ?ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180422470 (-ParseDisplayName@CFSFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@.c)
 * Callees:
 *     ILFindHiddenIDOn @ 0x180093524 (ILFindHiddenIDOn.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800AA50C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x18021B12C (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18021BA2C (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424798 (-_CopyHiddenData@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMI.c)
 *     ?_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLHID@@W4CREATE_IDLIST_FLAGS@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180424D70 (-_CreateIDList@CFSFolder@@IEAAJPEBUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBG2W4IDLH.c)
 *     ?ResourceName@CFileSysItemString@@QEAAPEBGXZ @ 0x180460A08 (-ResourceName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     SHGetOriginalItemFromBindCtx @ 0x1804F2114 (SHGetOriginalItemFromBindCtx.c)
 *     SHSkipJunctionBinding @ 0x1804F7C00 (SHSkipJunctionBinding.c)
 *     BindCtx_GetFolderEnumMode @ 0x18051F2C8 (BindCtx_GetFolderEnumMode.c)
 */

__int64 __fastcall CFSFolder::_TrySimpleParse(
        CFSFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  struct _ITEMIDLIST_RELATIVE **v5; // rdi
  CFSFolder *v6; // r14
  char v7; // si
  BOOL v8; // ebx
  int Segment; // eax
  char v10; // bl
  int IDListWithBindCtx; // r15d
  int v12; // r14d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  CFSFolder *v16; // rcx
  HRESULT v17; // esi
  CFSFolder *v18; // rbx
  __int64 v19; // rcx
  const ITEMIDLIST *v20; // rax
  const struct IDFOLDER *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rax
  const struct IDFOLDER *v24; // r9
  OLECHAR *v25; // rax
  int v26; // eax
  __int64 v28; // [rsp+28h] [rbp-D8h]
  char v29; // [rsp+50h] [rbp-B0h]
  struct _ITEMIDLIST_RELATIVE *v31; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v32; // [rsp+68h] [rbp-98h]
  enum FOLDER_ENUM_MODE FolderEnumMode; // [rsp+6Ch] [rbp-94h]
  __int64 *v34; // [rsp+70h] [rbp-90h]
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  BSTR value; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  void *v38; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v39; // [rsp+98h] [rbp-68h] BYREF
  IPropertyBag *propBag; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v41[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v44[260]; // [rsp+DCh] [rbp-24h] BYREF
  unsigned __int16 v45[14]; // [rsp+2E4h] [rbp+1E4h] BYREF
  _BYTE v46[8]; // [rsp+300h] [rbp+200h] BYREF
  __int128 v47; // [rsp+308h] [rbp+208h] BYREF
  _OWORD v48[2]; // [rsp+320h] [rbp+220h] BYREF
  __int64 v49; // [rsp+340h] [rbp+240h]
  int v50; // [rsp+348h] [rbp+248h]
  unsigned __int16 v51[14]; // [rsp+554h] [rbp+454h] BYREF
  _BYTE v52[1184]; // [rsp+570h] [rbp+470h] BYREF

  v34 = (__int64 *)a4;
  v5 = a4;
  v6 = this;
  v39 = a2;
  *a4 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"File System Bind Data", &GUID_01e18d10_4d8b_11d2_855d_006008059367, &v38) < 0 )
    return 1;
  memset_0(v41, 0, 0x268uLL);
  if ( !(unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"Folders As Read Only")
    || (unsigned int)CFSFolder::_IsNetFolder(v6) )
  {
    v7 = 0;
    v29 = 0;
  }
  else
  {
    v7 = 1;
    v29 = 1;
  }
  v8 = BindCtx_ContainsObject((__int64)a3, (__int64)L"NoValidateFilenameChars") == 0;
  v32 = v8;
  FolderEnumMode = (unsigned int)BindCtx_GetFolderEnumMode(a3);
  do
  {
    Segment = NextSegment((const unsigned __int16 **)&v39, v44, 0x104uLL, v8);
    v10 = 0;
    IDListWithBindCtx = Segment;
    if ( Segment )
      break;
    v31 = 0LL;
    if ( v39 )
    {
      LODWORD(v41[0]) = 16;
      if ( v7 )
      {
        v10 = 1;
        LODWORD(v41[0]) = 17;
      }
      if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"Win7FileSystemIdList") )
        v10 |= 8u;
      LODWORD(v28) = -1091633152;
      IDListWithBindCtx = CFSFolder::_CreateIDList(
                            v6,
                            (struct tagWIN32_FIND_DATA_EX *)v41,
                            *v5,
                            0LL,
                            0LL,
                            v28,
                            v10,
                            FolderEnumMode,
                            &v31);
      goto LABEL_45;
    }
    v12 = (unsigned int)SHSkipJunctionBinding(a3, 0LL) == 0 ? 6 : 0;
    if ( v7 )
      v12 |= 1u;
    if ( (*(int (__fastcall **)(void *, _OWORD *))(*(_QWORD *)v38 + 32LL))(v38, v48) >= 0 )
    {
      v41[0] = v48[0];
      v42 = v49;
      v41[1] = v48[1];
      v43 = v50;
      StringCchCopyW((char *)v45, 14LL, (char *)v51);
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v38)(
             v38,
             &GUID_3acf075f_71db_4afa_81f0_3fc4fdf2a5b8,
             &v37) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v37 + 48LL))(v37, v46);
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v37 + 64LL))(v37, &v47) >= 0 )
        {
          v12 &= ~4u;
          v15 = v47 - *(_QWORD *)&GUID_NULL.Data1;
          if ( (_QWORD)v47 == *(_QWORD *)&GUID_NULL.Data1 )
            v15 = *((_QWORD *)&v47 + 1) - *(_QWORD *)GUID_NULL.Data4;
          if ( !v15 )
            v12 &= ~2u;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
      }
    }
    pv = 0LL;
    SHGetOriginalItemFromBindCtx(a3, v13, v14, &pv);
    value = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a3,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)&propBag) >= 0 )
    {
      v17 = PSPropertyBag_ReadBSTR(propBag, L"LocalizedResourceName", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( v17 >= 0 )
      {
        v12 |= 1u;
LABEL_27:
        v18 = this;
LABEL_28:
        v5 = (struct _ITEMIDLIST_RELATIVE **)v34;
        IDListWithBindCtx = CFSFolder::_CreateIDListWithBindCtx(
                              (__int64)v18,
                              v41,
                              *v34,
                              (__int64)value,
                              a3,
                              v12,
                              (LPVOID *)&v31);
        if ( IDListWithBindCtx >= 0 && pv )
          IDListWithBindCtx = CFSFolder::_CopyHiddenData(v19, (unsigned __int16 *)pv, v12, (LPVOID *)&v31);
        goto LABEL_44;
      }
    }
    if ( !pv )
      goto LABEL_27;
    v20 = CFSFolder::_IsValidID(v16, (const struct _ITEMIDLIST_RELATIVE *)pv);
    v21 = (const struct IDFOLDER *)v20;
    if ( !v20 )
      goto LABEL_27;
    if ( (v20->mkid.abID[0] & 0x80u) != 0 )
    {
      v22 = v47 - *(_QWORD *)&GUID_NULL.Data1;
      if ( (_QWORD)v47 == *(_QWORD *)&GUID_NULL.Data1 )
        v22 = *((_QWORD *)&v47 + 1) - *(_QWORD *)GUID_NULL.Data4;
      if ( !v22 )
      {
        v23 = ILFindHiddenIDOn((const ITEMIDLIST *)pv, -1091633149, 1);
        if ( v23 )
        {
          v12 &= ~4u;
          v47 = *(_OWORD *)(v23 + 8);
        }
      }
    }
    v24 = v21;
    v18 = this;
    CFileSysItemString::CFileSysItemString(
      (CFileSysItemString *)v52,
      this,
      (const struct _ITEMIDLIST_RELATIVE *)pv,
      v24);
    if ( *CFileSysItemString::ResourceName((CFileSysItemString *)v52) )
    {
      v25 = (OLECHAR *)CFileSysItemString::ResourceName((CFileSysItemString *)v52);
      IDListWithBindCtx = SHSysAllocString(v25, &value);
      if ( IDListWithBindCtx >= 0 )
        v12 |= 1u;
    }
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v52);
    if ( IDListWithBindCtx >= 0 )
      goto LABEL_28;
    v5 = (struct _ITEMIDLIST_RELATIVE **)v34;
LABEL_44:
    CoTaskMemFree(pv);
    SysFreeString(value);
    v7 = v29;
    v6 = this;
LABEL_45:
    if ( IDListWithBindCtx < 0 )
      goto LABEL_48;
    v26 = _ILCombineAndFree((ITEMIDLIST *)*v5, (ITEMIDLIST *)v31, (ITEMIDLIST **)v5);
    v8 = v32;
    IDListWithBindCtx = v26;
  }
  while ( v26 >= 0 );
  if ( IDListWithBindCtx < 0 )
  {
LABEL_48:
    CoTaskMemFree(*v5);
    *v5 = 0LL;
    goto LABEL_50;
  }
  IDListWithBindCtx = 0;
LABEL_50:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  return (unsigned int)IDListWithBindCtx;
}
