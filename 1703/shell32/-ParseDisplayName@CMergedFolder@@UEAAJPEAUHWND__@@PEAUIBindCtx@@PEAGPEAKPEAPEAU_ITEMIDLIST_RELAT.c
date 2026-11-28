/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802F2650
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180117130 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x18008E080 (GetParentAndChildIDListFromItem.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800A6A84 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B8E44 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802F4028 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x1802F4734 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1802F5708 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F63B0 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x1802F671C (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     SHIsSameObject @ 0x180492070 (SHIsSameObject.c)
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
  struct _ITEMIDLIST_RELATIVE **v7; // rsi
  signed int v8; // r14d
  unsigned int *v9; // r15
  int v12; // r13d
  int Segment; // eax
  CMergedFolder *v14; // rcx
  __int64 v15; // rbx
  struct _DPA *v16; // rcx
  _QWORD *v17; // r15
  struct IBindCtx *v18; // r9
  signed int v19; // r14d
  struct _DPA *v20; // rcx
  PVOID Ptr; // rdx
  struct IBindCtx *v22; // r9
  struct _ITEMID_CHILD *v23; // rax
  struct IBindCtx *v24; // rcx
  CMergedFolder *v25; // rcx
  unsigned __int16 *v26; // r14
  int v28; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v30; // [rsp+58h] [rbp-A8h] BYREF
  struct CMergedFldrNamespace *v31; // [rsp+60h] [rbp-A0h] BYREF
  struct _ITEMID_CHILD *v32; // [rsp+68h] [rbp-98h] BYREF
  struct _ITEMID_CHILD *v33; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMID_CHILD *v34; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE **v35; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_RELATIVE *v36; // [rsp+88h] [rbp-78h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-70h] BYREF
  struct IBindCtx *v38; // [rsp+98h] [rbp-68h] BYREF
  void *v39; // [rsp+A0h] [rbp-60h] BYREF
  struct _ITEMID_CHILD *v40; // [rsp+A8h] [rbp-58h]
  void *v41; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v42[264]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = a6;
  v8 = 0;
  v9 = a7;
  v30 = a4;
  v12 = 1;
  v35 = a6;
  *a6 = 0LL;
  Segment = NextSegment((const unsigned __int16 **)&v30, v42, 0x104uLL, 1);
  v15 = Segment;
  if ( Segment < 0 )
    return (unsigned int)v15;
  v38 = 0LL;
  if ( v30 )
    CMergedFolder::_CreateFolderBindCtx(v14, a3, &v38);
  v28 = 0;
  v33 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"ParentFolder", &GUID_000214e6_0000_0000_c000_000000000046, &v39) < 0 )
  {
    if ( (int)GetObjectFromBindCtx(a3, L"MergedFolderChildItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v41) < 0 )
      goto LABEL_27;
    if ( (int)GetParentAndChildIDListFromItem(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v41,
                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                &v36,
                (LPVOID *)&v34) >= 0 )
    {
      v12 = 0;
      do
      {
        if ( (int)CMergedFolder::_GetSubPidl(this, v34, v8, (unsigned int *)&pv, 0LL, &v32, &v31) < 0 )
          break;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *))(*(_QWORD *)this + 192LL))(
                this,
                v31,
                a2,
                a3);
        if ( v28 >= 0 )
        {
          LODWORD(v15) = CMergedFolder::_WrapAddIDList(this, v40, (unsigned int)pv, 0, &v33);
          CoTaskMemFree(v40);
        }
        CoTaskMemFree(v32);
        ++v8;
      }
      while ( (int)v15 >= 0 );
      CoTaskMemFree(v34);
      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v36 + 16LL))(v36);
      v7 = v35;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  else
  {
    while ( v15 >= 0 )
    {
      v16 = (struct _DPA *)*((_QWORD *)this + 12);
      v17 = v16 ? g_pfn_DPA_GetPtr(v16, v8) : 0LL;
      if ( !v17 )
        break;
      if ( (unsigned int)SHIsSameObject(v39, *v17) )
      {
        v18 = a3;
        if ( v38 )
          v18 = v38;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, _QWORD *, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v17,
                a2,
                v18,
                v42,
                &pv);
        if ( v28 >= 0 )
        {
          v12 = 0;
          LODWORD(v15) = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v8, 0, &v33);
          CoTaskMemFree(pv);
          break;
        }
      }
      ++v8;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    v9 = a7;
  }
  if ( v12 )
  {
LABEL_27:
    v19 = 0;
    if ( (int)v15 >= 0 )
    {
      do
      {
        v20 = (struct _DPA *)*((_QWORD *)this + 12);
        if ( v20 )
          Ptr = g_pfn_DPA_GetPtr(v20, v19);
        else
          Ptr = 0LL;
        if ( !Ptr )
          break;
        v22 = a3;
        if ( v38 )
          v22 = v38;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, PVOID, HWND, struct IBindCtx *, unsigned __int16 *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 192LL))(
                this,
                Ptr,
                a2,
                v22,
                v42,
                &v34);
        if ( v28 >= 0 )
        {
          LODWORD(v15) = CMergedFolder::_WrapAddIDList(this, v34, v19, 0, &v33);
          CoTaskMemFree(v34);
        }
        ++v19;
      }
      while ( (int)v15 >= 0 );
      v7 = v35;
      v9 = a7;
    }
  }
  v23 = v33;
  if ( v33 )
  {
    CMergedFolder::_AddAllOtherNameSpacesIfNeeded(this, &v33);
    v23 = v33;
  }
  v24 = v38;
  *v7 = v23;
  if ( v24 )
    ((void (__fastcall *)(struct IBindCtx *))v24->lpVtbl->Release)(v24);
  if ( *v7 )
  {
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"File System Bind Data") )
      CMergedFolder::_SetSimple(v25, v7);
  }
  else
  {
    if ( (int)v15 < 0 )
      return (unsigned int)v15;
    LODWORD(v15) = v28;
  }
  if ( (int)v15 >= 0 )
  {
    v26 = v30;
    if ( v30 )
    {
      LODWORD(v15) = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)this + 40LL))(
                       this,
                       *v7,
                       a3,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v35);
      if ( (int)v15 < 0 )
        goto LABEL_53;
      LODWORD(v15) = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))*v35
                      + 3))(
                       v35,
                       a2,
                       a3,
                       v26,
                       0LL,
                       &v36,
                       v9);
      if ( (int)v15 >= 0 )
        LODWORD(v15) = _ILCombineAndFree((ITEMIDLIST *)*v7, (ITEMIDLIST *)v36, v7);
      (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v35 + 2))(v35);
      if ( (int)v15 < 0 )
LABEL_53:
        Pidl_Set((volatile __int64 *)v7, 0LL);
    }
    else if ( v9 && *v9 )
    {
      v36 = *v7;
      (*(void (__fastcall **)(CMergedFolder *, __int64, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)this + 72LL))(
        this,
        1LL,
        &v36,
        v9);
    }
  }
  return (unsigned int)v15;
}
