/*
 * XREFs of ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803881D0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801B8020 (-ParseDisplayName@CMergedFolder@@WBA@EAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x18007859C (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x180078F10 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180079DA8 (GetParentAndChildIDListFromItem.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject @ 0x18029CEB8 (SHIsSameObject.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180389BF8 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x18038A308 (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18038B2F8 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038C004 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18038C370 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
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
  unsigned int *v9; // r12
  int Segment; // eax
  CMergedFolder *v12; // rcx
  __int64 v13; // rbx
  int v14; // r13d
  unsigned int i; // r14d
  struct CMergedFldrNamespace *v16; // rax
  struct CMergedFldrNamespace *v17; // r12
  struct IBindCtx *v18; // r9
  unsigned int v19; // r14d
  unsigned int v20; // r14d
  struct CMergedFldrNamespace *v21; // rdx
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
  struct _ITEMID_CHILD *v40; // [rsp+A8h] [rbp-58h] BYREF
  void *v41; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v42[264]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = a6;
  v9 = a7;
  v30 = a4;
  *a6 = 0LL;
  v35 = a6;
  Segment = NextSegment((const unsigned __int16 **)&v30, v42, 0x104uLL, 1);
  v13 = Segment;
  if ( Segment < 0 )
    return (unsigned int)v13;
  v38 = 0LL;
  if ( v30 )
    CMergedFolder::_CreateFolderBindCtx(v12, a3, &v38);
  v28 = 0;
  v33 = 0LL;
  v14 = 1;
  if ( (int)GetObjectFromBindCtx(a3, L"ParentFolder", &GUID_000214e6_0000_0000_c000_000000000046, &v39) < 0 )
  {
    if ( (int)GetObjectFromBindCtx(a3, L"MergedFolderChildItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v41) < 0 )
      goto LABEL_25;
    if ( (int)GetParentAndChildIDListFromItem(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v41,
                (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                &v36,
                (LPVOID *)&v34) >= 0 )
    {
      v14 = 0;
      v19 = 0;
      do
      {
        if ( (int)CMergedFolder::_GetSubPidl(this, v34, v19, (unsigned int *)&pv, 0LL, &v32, &v31) < 0 )
          break;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 192LL))(
                this,
                v31,
                a2,
                a3,
                v42,
                &v40);
        if ( v28 >= 0 )
        {
          LODWORD(v13) = CMergedFolder::_WrapAddIDList(this, v40, (unsigned int)pv, 0, &v33);
          CoTaskMemFree(v40);
        }
        CoTaskMemFree(v32);
        ++v19;
      }
      while ( (int)v13 >= 0 );
      CoTaskMemFree(v34);
      (*(void (__fastcall **)(struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)v36 + 16LL))(v36);
      v7 = v35;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
  }
  else
  {
    for ( i = 0; v13 >= 0; ++i )
    {
      v16 = CMergedFolder::_Namespace(this, i);
      v17 = v16;
      if ( !v16 )
        break;
      if ( (unsigned int)SHIsSameObject(
                           (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v39,
                           *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v16) )
      {
        v18 = a3;
        if ( v38 )
          v18 = v38;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, LPVOID *))(*(_QWORD *)this + 192LL))(
                this,
                v17,
                a2,
                v18,
                v42,
                &pv);
        if ( v28 >= 0 )
        {
          v14 = 0;
          LODWORD(v13) = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, i, 0, &v33);
          CoTaskMemFree(pv);
          break;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
    v9 = a7;
  }
  if ( v14 )
  {
LABEL_25:
    v20 = 0;
    if ( (int)v13 >= 0 )
    {
      do
      {
        v21 = CMergedFolder::_Namespace(this, v20);
        if ( !v21 )
          break;
        v22 = a3;
        if ( v38 )
          v22 = v38;
        v28 = (*(__int64 (__fastcall **)(CMergedFolder *, struct CMergedFldrNamespace *, HWND, struct IBindCtx *, unsigned __int16 *, struct _ITEMID_CHILD **))(*(_QWORD *)this + 192LL))(
                this,
                v21,
                a2,
                v22,
                v42,
                &v34);
        if ( v28 >= 0 )
        {
          LODWORD(v13) = CMergedFolder::_WrapAddIDList(this, v34, v20, 0, &v33);
          CoTaskMemFree(v34);
        }
        ++v20;
      }
      while ( (int)v13 >= 0 );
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
    if ( (int)v13 < 0 )
      return (unsigned int)v13;
    LODWORD(v13) = v28;
  }
  if ( (int)v13 >= 0 )
  {
    v26 = v30;
    if ( v30 )
    {
      LODWORD(v13) = (*(__int64 (__fastcall **)(CMergedFolder *, struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, struct _ITEMIDLIST_RELATIVE ***))(*(_QWORD *)this + 40LL))(
                       this,
                       *v7,
                       a3,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v35);
      if ( (int)v13 < 0 )
        goto LABEL_48;
      LODWORD(v13) = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_RELATIVE **, HWND, struct IBindCtx *, unsigned __int16 *, _QWORD, struct _ITEMIDLIST_RELATIVE **, unsigned int *))*v35
                      + 3))(
                       v35,
                       a2,
                       a3,
                       v26,
                       0LL,
                       &v36,
                       v9);
      if ( (int)v13 >= 0 )
        LODWORD(v13) = _ILCombineAndFree((ITEMIDLIST *)*v7, (ITEMIDLIST *)v36, v7);
      (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v35 + 2))(v35);
      if ( (int)v13 < 0 )
LABEL_48:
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
  return (unsigned int)v13;
}
