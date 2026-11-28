/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180106918
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801C0480 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800C1538 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800C49B8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180194FE0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x180195080 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180195140 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801951C4 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18019535C (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801955AC (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18019AB84 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801C0040 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x1801C358C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x1801C3F2C (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C67E4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801C82F4 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1801C885C (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D563C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  char *v4; // rsi
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct IItem **v11; // r14
  struct IItem *v12; // rdx
  bool v13; // r15
  __int64 v14; // rcx
  struct IItem *v15; // rcx
  struct IDropTarget *v16; // rax
  char *v17; // rdx
  unsigned int v18; // r15d
  int v19; // r8d
  struct IItem **v20; // rdx
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  wil::TraceLoggingProvider *v27; // rax
  __int64 v29; // rcx
  FavoritesTelemetry *v30; // rax
  int v31; // [rsp+30h] [rbp-D0h]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v33[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v34; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v35; // [rsp+468h] [rbp+368h] BYREF
  int v36; // [rsp+470h] [rbp+370h]
  unsigned int v37; // [rsp+478h] [rbp+378h] BYREF
  struct IItem *v38; // [rsp+480h] [rbp+380h] BYREF
  __int64 v39; // [rsp+488h] [rbp+388h]
  BOOL v40; // [rsp+490h] [rbp+390h] BYREF
  struct _POINTL v41; // [rsp+498h] [rbp+398h] BYREF
  struct _tagpropertykey v42; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = (char *)this - 456;
  v31 = 0;
  if ( *(_QWORD *)this
    && (unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 456), *(struct IDataObject **)this, 0)
    && !*((_DWORD *)this + 8)
    && *((_QWORD *)v4 + 152) )
  {
    if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v4) )
      *a4 = 0;
    v9 = (__int64 *)*((_QWORD *)v4 + 152);
    v37 = 0;
    v41 = a3;
    v10 = *v9;
    v40 = 1;
    (*(void (__fastcall **)(__int64 *, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(v10 + 112))(
      v9,
      0LL,
      &v41,
      1LL,
      &v41);
    (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v4 + 152) + 120LL))(
      *((_QWORD *)v4 + 152),
      &v41,
      1LL,
      &v35);
    if ( v35 && (v4[800] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v4 + 152), &v35) & 1) != 0 )
    {
      SafeRelease<IShellFolder3>((__int64 *)&v35);
      v36 = -1;
    }
    if ( *((_DWORD *)this + 6)
      && (unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v35, (CDVDropTarget *)((char *)this + 8)) )
    {
      goto LABEL_68;
    }
    v11 = (struct IItem **)((char *)this + 8);
    SetLCITEM(v35, v36, (CDVDropTarget *)((char *)this + 8));
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    v13 = 0;
    v34 = 0LL;
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v34);
      if ( v34 )
        goto LABEL_24;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v4 + 8), &v42, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v42, (__int64)&PKEY_ItemSearchLocation) )
        {
          v15 = *v11;
          v38 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)v15 + 80LL))(
                 v15,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v38) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v38, &v34);
            v13 = v34 != 0LL;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v38);
        }
        else if ( (unsigned int)operator==((__int64)&v42, (__int64)&PKEY_Home_Grouping) )
        {
          v38 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
          if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL))(
                 *v11,
                 &IHID_ShellItemGroup,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v38) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v38 + 64LL))(
                 v38,
                 *((_QWORD *)v4 + 78),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v34) >= 0 )
          {
            v13 = 1;
            v27 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                                 v14,
                                                 lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
            if ( wil::TraceLoggingProvider::IsEnabled_(v27) )
            {
              v30 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                            v29,
                                            lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v30, *(struct IDataObject **)this);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v38);
        }
      }
      if ( v34 )
      {
LABEL_24:
        v31 = 1;
      }
      else
      {
        SafeRelease<IShellFolder3>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( *((_DWORD *)this + 6)
      && (unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v4 + 696), (CDVDropTarget *)((char *)this + 8)) )
    {
LABEL_68:
      if ( *((_DWORD *)this + 15) == a2 || !*((_QWORD *)this + 5) )
      {
        v18 = 0;
        v37 = *((_DWORD *)this + 14);
      }
      else
      {
        v37 = *a4;
        CDefView::_AlterEffect((CDefView *)v4, a2, &v37, 1u);
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
                *((_QWORD *)this + 5),
                a2,
                a3,
                &v37);
        CDefView::_AlterEffect((CDefView *)v4, a2, &v37, 2u);
      }
    }
    else
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v4 + 696));
      if ( *v11 )
      {
        v16 = v34;
        v34 = 0LL;
        *((_QWORD *)this + 5) = v16;
      }
      else
      {
        v26 = *((_QWORD *)v4 + 89);
        *((_QWORD *)this + 5) = v26;
        if ( v26 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      }
      if ( !*v11 || v13 )
        v17 = 0LL;
      else
        v17 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v4 + 152) + 128LL))(*((_QWORD *)v4 + 152), v17);
      if ( *((_QWORD *)this + 5) )
      {
        v37 = *a4;
        CDefView::_AlterEffect((CDefView *)v4, a2, &v37, 1u);
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v37);
        CDefView::_AlterEffect((CDefView *)v4, a2, &v37, 2u);
      }
      else
      {
        CDefView::_AlterEffect((CDefView *)v4, a2, &v37, 3u);
        v18 = v40;
      }
      *((_DWORD *)this + 7) = *v11 == 0LL;
    }
    SafeRelease<IShellFolder3>((__int64 *)&v35);
    v36 = -1;
    if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v4) )
    {
      v19 = -2147467259;
      v38 = 0LL;
      v39 = 0LL;
      if ( v37 && *((_DWORD *)this + 7) )
        v19 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IItem **))(**((_QWORD **)v4 + 152) + 136LL))(
                *((_QWORD *)v4 + 152),
                &v41,
                &v38);
      v20 = &v38;
      if ( v19 < 0 )
        v20 = 0LL;
      (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v4 + 152) + 144LL))(*((_QWORD *)v4 + 152), v20);
      SafeRelease<IShellFolder3>((__int64 *)&v38);
      LODWORD(v39) = -1;
      if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v4 + 8))
        && GetKeyState(18) >= 0
        && GetKeyState(16) >= 0
        && GetKeyState(17) >= 0 )
      {
        if ( v31 )
        {
          RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
        }
        else
        {
          Src = 8;
          memset_0(v33, 0, 0x410uLL);
          DataObj_SetBlob(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription, &Src, 0x414uLL);
        }
      }
    }
    v21 = v37;
    v22 = (unsigned __int16)g_cfDisableDragText;
    *((_DWORD *)this + 14) = v37;
    *((_DWORD *)this + 15) = a2;
    *a4 = v21 | 0x80000000;
    v40 = *((_QWORD *)this + 5) == *((_QWORD *)v4 + 89);
    DataObj_SetBlob(*(struct IDataObject **)this, v22, &v40, 4uLL);
    v23 = *((_QWORD *)v4 + 121);
    if ( v23 )
    {
      v24 = *a4;
      v38 = (struct IItem *)a3;
      (*(void (__fastcall **)(__int64, struct IItem **, __int64))(*(_QWORD *)v23 + 40LL))(v23, &v38, v24);
    }
    *((_DWORD *)this + 6) = 1;
    return v18;
  }
  else
  {
    *a4 = 0;
    return 0LL;
  }
}
