/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C02FC
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801C09A0 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x180029D34 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801C1990 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x1801C388C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x1801C421C (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801C4830 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x1801C48F0 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C716C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801C8C44 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1801C91AC (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801CCA94 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x1801D01C0 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1801D2FF8 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801D67FC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D6F80 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  char *v4; // rsi
  __int64 *v9; // rcx
  __int64 v10; // rax
  struct IItem **v11; // r14
  struct IItem *v12; // rdx
  bool v13; // r15
  struct IItem *v14; // rcx
  __int64 v15; // rcx
  _DWORD *v16; // rcx
  FavoritesTelemetry *v17; // rax
  unsigned int v18; // r15d
  __int64 v19; // rcx
  struct IDropTarget *v20; // rax
  char *v21; // rdx
  int v22; // r8d
  struct IItem **v23; // rdx
  unsigned int v24; // eax
  CLIPFORMAT v25; // dx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v29; // [rsp+30h] [rbp-D0h]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[1052]; // [rsp+44h] [rbp-BCh] BYREF
  struct IDropTarget *v32; // [rsp+460h] [rbp+360h] BYREF
  struct IItem *v33; // [rsp+468h] [rbp+368h] BYREF
  int v34; // [rsp+470h] [rbp+370h]
  unsigned int v35; // [rsp+478h] [rbp+378h] BYREF
  struct IItem *v36; // [rsp+480h] [rbp+380h] BYREF
  __int64 v37; // [rsp+488h] [rbp+388h]
  BOOL v38; // [rsp+490h] [rbp+390h] BYREF
  struct _POINTL v39; // [rsp+498h] [rbp+398h] BYREF
  struct _tagpropertykey v40; // [rsp+4A0h] [rbp+3A0h] BYREF

  v4 = (char *)this - 456;
  v29 = 0;
  if ( *(_QWORD *)this
    && (unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 456), *(struct IDataObject **)this, 0)
    && !*((_DWORD *)this + 8)
    && *((_QWORD *)v4 + 152) )
  {
    if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v4) )
      *a4 = 0;
    v9 = (__int64 *)*((_QWORD *)v4 + 152);
    v35 = 0;
    v39 = a3;
    v10 = *v9;
    v38 = 1;
    (*(void (__fastcall **)(__int64 *, _QWORD, struct _POINTL *, __int64, struct _POINTL *))(v10 + 112))(
      v9,
      0LL,
      &v39,
      1LL,
      &v39);
    (*(void (__fastcall **)(_QWORD, struct _POINTL *, __int64, struct IItem **))(**((_QWORD **)v4 + 152) + 120LL))(
      *((_QWORD *)v4 + 152),
      &v39,
      1LL,
      &v33);
    if ( v33 && (v4[800] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v4 + 152), &v33) & 1) != 0 )
    {
      SafeRelease<IShellFolder3>((__int64 *)&v33);
      v34 = -1;
    }
    if ( *((_DWORD *)this + 6)
      && (unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v33, (CDVDropTarget *)((char *)this + 8)) )
    {
      goto LABEL_67;
    }
    v11 = (struct IItem **)((char *)this + 8);
    SetLCITEM(v33, v34, (CDVDropTarget *)((char *)this + 8));
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    v13 = 0;
    v32 = 0LL;
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v32);
      if ( v32 )
        goto LABEL_29;
      if ( (int)CDefView::GetGroupBy((CDefView *)(v4 + 8), &v40, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v40, (__int64)&PKEY_ItemSearchLocation) )
        {
          v14 = *v11;
          v36 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v36) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v36, &v32);
            v13 = v32 != 0LL;
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v36);
        }
        else if ( (unsigned int)operator==((__int64)&v40, (__int64)&PKEY_Home_Grouping) )
        {
          v36 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
          if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL))(
                 *v11,
                 &IHID_ShellItemGroup,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v36) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v36 + 64LL))(
                 v36,
                 *((_QWORD *)v4 + 78),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v32) >= 0 )
          {
            v13 = 1;
            v16 = *(_DWORD **)(wil::details::static_lazy<FavoritesTelemetry>::get(
                                 v15,
                                 lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_)
                             + 8);
            if ( v16 )
            {
              if ( *v16 )
              {
                v17 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                              v16,
                                              lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
                FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v17, *(struct IDataObject **)this);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v36);
        }
      }
      if ( v32 )
      {
LABEL_29:
        v29 = 1;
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
LABEL_67:
      if ( *((_DWORD *)this + 15) == a2 || !*((_QWORD *)this + 5) )
      {
        v18 = 0;
        v35 = *((_DWORD *)this + 14);
      }
      else
      {
        v35 = *a4;
        CDefView::_AlterEffect((CDefView *)v4, a2, &v35, 1u);
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
                *((_QWORD *)this + 5),
                a2,
                a3,
                &v35);
        CDefView::_AlterEffect((CDefView *)v4, a2, &v35, 2u);
      }
    }
    else
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v4 + 696));
      if ( *v11 )
      {
        v20 = v32;
        v32 = 0LL;
        *((_QWORD *)this + 5) = v20;
      }
      else
      {
        v19 = *((_QWORD *)v4 + 89);
        *((_QWORD *)this + 5) = v19;
        if ( v19 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      }
      if ( !*v11 || v13 )
        v21 = 0LL;
      else
        v21 = (char *)this + 8;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v4 + 152) + 128LL))(*((_QWORD *)v4 + 152), v21);
      if ( *((_QWORD *)this + 5) )
      {
        v35 = *a4;
        CDefView::_AlterEffect((CDefView *)v4, a2, &v35, 1u);
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v35);
        CDefView::_AlterEffect((CDefView *)v4, a2, &v35, 2u);
      }
      else
      {
        CDefView::_AlterEffect((CDefView *)v4, a2, &v35, 3u);
        v18 = v38;
      }
      *((_DWORD *)this + 7) = *v11 == 0LL;
    }
    SafeRelease<IShellFolder3>((__int64 *)&v33);
    v34 = -1;
    if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v4) )
    {
      v22 = -2147467259;
      v36 = 0LL;
      v37 = 0LL;
      if ( *((_DWORD *)this + 7) && v35 )
        v22 = (*(__int64 (__fastcall **)(_QWORD, struct _POINTL *, struct IItem **))(**((_QWORD **)v4 + 152) + 136LL))(
                *((_QWORD *)v4 + 152),
                &v39,
                &v36);
      v23 = &v36;
      if ( v22 < 0 )
        v23 = 0LL;
      (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v4 + 152) + 144LL))(*((_QWORD *)v4 + 152), v23);
      SafeRelease<IShellFolder3>((__int64 *)&v36);
      LODWORD(v37) = -1;
      if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v4 + 8))
        && GetKeyState(18) >= 0
        && GetKeyState(16) >= 0
        && GetKeyState(17) >= 0 )
      {
        if ( v29 )
        {
          RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
        }
        else
        {
          Src = 8;
          memset_0(v31, 0, 0x410uLL);
          DataObj_SetBlob(*(struct IDataObject **)this, g_cfDropDescription, &Src, 0x414uLL);
        }
      }
    }
    v24 = v35;
    v25 = g_cfDisableDragText;
    *((_DWORD *)this + 14) = v35;
    *((_DWORD *)this + 15) = a2;
    *a4 = v24 | 0x80000000;
    v38 = *((_QWORD *)this + 5) == *((_QWORD *)v4 + 89);
    DataObj_SetBlob(*(struct IDataObject **)this, v25, &v38, 4uLL);
    v26 = *((_QWORD *)v4 + 121);
    if ( v26 )
    {
      v27 = *a4;
      v36 = (struct IItem *)a3;
      (*(void (__fastcall **)(__int64, struct IItem **, __int64))(*(_QWORD *)v26 + 40LL))(v26, &v36, v27);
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
