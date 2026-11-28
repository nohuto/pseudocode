/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F2C60
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180179290 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1801130F0 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     SHIsSameObject @ 0x1801209AC (SHIsSameObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F47E4 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F4F58 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F5FC8 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x1802F68D0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F6D44 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F70B0 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::ParseDisplayName(
        CMergedFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r15
  int Segment; // eax
  CMergedFolder *v11; // rcx
  __int64 v12; // rsi
  unsigned int i; // r12d
  struct _ITEMID_CHILD *v14; // rax
  struct IBindCtx *v15; // rdi
  int v16; // eax
  unsigned int v17; // r12d
  void *v18; // rdi
  HWND v19; // r15
  unsigned int v20; // edi
  unsigned int v21; // r12d
  HWND v22; // r15
  struct IBindCtx *v23; // rdi
  struct _ITEMIDLIST_RELATIVE *v24; // rax
  struct IBindCtx *v25; // rdi
  CMergedFolder *v26; // rcx
  unsigned __int16 *v27; // r12
  unsigned int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh]
  HWND v31; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v32; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v33; // [rsp+58h] [rbp-A8h]
  struct _ITEMID_CHILD *v34; // [rsp+60h] [rbp-A0h] BYREF
  struct CMergedFldrNamespace *v35; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMID_CHILD *v36; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMIDLIST_RELATIVE *v37; // [rsp+78h] [rbp-88h] BYREF
  BOOL v38[2]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  BOOL v40[2]; // [rsp+90h] [rbp-70h] BYREF
  struct IBindCtx *v41; // [rsp+98h] [rbp-68h] BYREF
  void *v42; // [rsp+A0h] [rbp-60h] BYREF
  void *v43; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v44[264]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = a6;
  v31 = a2;
  v32 = a4;
  *a6 = 0LL;
  *(_QWORD *)v40 = a6;
  v33 = a7;
  Segment = NextSegment((const unsigned __int16 **)&v32, v44, 0x104uLL, 1);
  v12 = Segment;
  if ( Segment < 0 )
    return (unsigned int)v12;
  v41 = 0LL;
  if ( v32 )
    CMergedFolder::_CreateFolderBindCtx(v11, a3, &v41);
  v30 = 0;
  *(_QWORD *)v38 = 0LL;
  v29 = 1;
  if ( (int)GetObjectFromBindCtx(a3, L"ParentFolder", &GUID_000214e6_0000_0000_c000_000000000046, &v42) < 0 )
  {
    if ( (int)GetObjectFromBindCtx(a3, L"MergedFolderChildItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v43) < 0 )
      goto LABEL_27;
    if ( (int)GetParentAndChildIDListFromItem(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v43,
                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                &v37,
                (LPVOID *)&v36) < 0 )
    {
      v17 = v29;
    }
    else
    {
      v19 = v31;
      v17 = 0;
      v20 = 0;
      do
      {
        if ( (int)CMergedFolder::_GetSubPidl(this, v36, v20, &v29, 0LL, &v34, &v35) < 0 )
          break;
        v30 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v35,
                v19,
                a3,
                v44,
                &pv);
        if ( v30 >= 0 )
        {
          LODWORD(v12) = CMergedFolder::_WrapAddIDList(
                           this,
                           (const struct _ITEMID_CHILD *)pv,
                           v29,
                           0,
                           (struct _ITEMID_CHILD **)v38);
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v34);
        ++v20;
      }
      while ( (int)v12 >= 0 );
      CoTaskMemFree(v36);
      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v37 + 16LL))(v37);
      v7 = *(struct _ITEMIDLIST_RELATIVE ***)v40;
    }
    v18 = v43;
  }
  else
  {
    for ( i = 0; v12 >= 0; ++i )
    {
      v14 = CMergedFolder::_Namespace(this, i);
      v36 = v14;
      if ( !v14 )
        break;
      if ( (unsigned int)SHIsSameObject((struct IUnknown *)v42, *(struct IUnknown **)v14) )
      {
        v15 = a3;
        if ( v41 )
          v15 = v41;
        v30 = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMID_CHILD *, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v36,
                v31,
                v15,
                v44,
                &pv);
        if ( v30 >= 0 )
        {
          v16 = CMergedFolder::_WrapAddIDList(
                  this,
                  (const struct _ITEMID_CHILD *)pv,
                  i,
                  0,
                  (struct _ITEMID_CHILD **)v38);
          v17 = 0;
          LODWORD(v12) = v16;
          CoTaskMemFree(pv);
          goto LABEL_15;
        }
      }
    }
    v17 = v29;
LABEL_15:
    v18 = v42;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  if ( v17 )
  {
LABEL_27:
    v21 = 0;
    if ( (int)v12 >= 0 )
    {
      v22 = v31;
      do
      {
        v37 = CMergedFolder::_Namespace(this, v21);
        if ( !v37 )
          break;
        v23 = a3;
        if ( v41 )
          v23 = v41;
        v30 = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMIDLIST_RELATIVE *, HWND, struct IBindCtx *, unsigned __int16 *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 192LL))(
                this,
                v37,
                v22,
                v23,
                v44,
                &v36);
        if ( v30 >= 0 )
        {
          LODWORD(v12) = CMergedFolder::_WrapAddIDList(this, v36, v21, 0, (struct _ITEMID_CHILD **)v38);
          CoTaskMemFree(v36);
        }
        ++v21;
      }
      while ( (int)v12 >= 0 );
      v7 = *(struct _ITEMIDLIST_RELATIVE ***)v40;
    }
  }
  v24 = *(struct _ITEMIDLIST_RELATIVE **)v38;
  if ( *(_QWORD *)v38 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, (struct _ITEMID_CHILD **)v38);
    v24 = *(struct _ITEMIDLIST_RELATIVE **)v38;
  }
  v25 = v41;
  *v7 = v24;
  if ( v25 )
    ((void (__fastcall *)(struct IBindCtx *))v25->lpVtbl->Release)(v25);
  if ( *v7 )
  {
    if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"File System Bind Data") )
      CMergedFolder::_SetSimple(v26, v7);
  }
  else
  {
    if ( (int)v12 < 0 )
      return (unsigned int)v12;
    LODWORD(v12) = v30;
  }
  if ( (int)v12 >= 0 )
  {
    v27 = v32;
    if ( v32 )
    {
      LODWORD(v12) = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, BOOL *))(*(_QWORD *)this + 40LL))(
                       this,
                       *v7,
                       a3,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       v40);
      if ( (int)v12 < 0 )
        goto LABEL_51;
      LODWORD(v12) = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**(_QWORD **)v40 + 24LL))(
                       *(_QWORD *)v40,
                       v31,
                       a3,
                       v27,
                       0LL,
                       &v37,
                       v33);
      if ( (int)v12 >= 0 )
        LODWORD(v12) = _ILCombineAndFree((ITEMIDLIST *)*v7, (ITEMIDLIST *)v37, (ITEMIDLIST **)v7);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v40 + 16LL))(*(_QWORD *)v40);
      if ( (int)v12 < 0 )
LABEL_51:
        Pidl_Set((volatile __int64 *)v7, 0LL);
    }
    else if ( v33 && *v33 )
    {
      v37 = *v7;
      (*(void (__fastcall **)(CMergedFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
        this,
        1LL,
        &v37,
        v33);
    }
  }
  return (unsigned int)v12;
}
