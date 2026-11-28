/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x1802A9D60 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800DA274 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18021A240 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021A2E8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18021A3B0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18021A470 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18021A648 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18021A8E4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180220008 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x1802AC314 (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x1802AC6D0 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x1802AC980 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1802AFDD4 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x1802B0330 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     DataObj_SetBlob @ 0x1804F7588 (DataObj_SetBlob.c)
 *     RemoveDescriptionFromDataObject @ 0x1804F7614 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, BOOL *a4)
{
  unsigned int v4; // r13d
  struct IDataObject *v5; // rdx
  char *v6; // r15
  BOOL *v7; // r12
  __int64 v10; // rsi
  struct IItem **v11; // r12
  struct IItem *v12; // rdx
  bool v13; // r13
  struct IItem *v14; // rsi
  bool v15; // zf
  char *v16; // r13
  _DWORD *v17; // r13
  struct IItem **v18; // r12
  __int64 v19; // rdx
  BOOL v20; // eax
  __int64 v21; // rsi
  __int64 v23; // rsi
  wil::TraceLoggingProvider *v24; // rax
  FavoritesTelemetry *v25; // rax
  int v26; // eax
  BOOL v28; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v29; // [rsp+40h] [rbp-C0h]
  BOOL *v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v32[1052]; // [rsp+54h] [rbp-ACh] BYREF
  struct IDropTarget *v33; // [rsp+470h] [rbp+370h] BYREF
  struct IItem *v34; // [rsp+478h] [rbp+378h] BYREF
  int v35; // [rsp+480h] [rbp+380h]
  BOOL v36; // [rsp+488h] [rbp+388h] BYREF
  struct IItem *v37; // [rsp+490h] [rbp+390h] BYREF
  __int64 v38; // [rsp+498h] [rbp+398h]
  BOOL v39[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct _tagpropertykey v40; // [rsp+4A8h] [rbp+3A8h] BYREF

  v4 = a2;
  v30 = a4;
  v5 = *(struct IDataObject **)this;
  v6 = (char *)this - 456;
  v28 = 0;
  v7 = a4;
  if ( !v5
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 456), v5, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v6 + 152) )
  {
    *v7 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v6) )
    *v7 = 0;
  v10 = *((_QWORD *)v6 + 152);
  v36 = 0;
  *(struct _POINTL *)v39 = a3;
  v29 = 1;
  (*(void (__fastcall **)(__int64, _QWORD, BOOL *, __int64, BOOL *))(*(_QWORD *)v10 + 112LL))(v10, 0LL, v39, 1LL, v39);
  (*(void (__fastcall **)(_QWORD, BOOL *, __int64, struct IItem **))(**((_QWORD **)v6 + 152) + 120LL))(
    *((_QWORD *)v6 + 152),
    v39,
    1LL,
    &v34);
  if ( v34 && (v6[800] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v6 + 152), &v34) & 1) != 0 )
  {
    SafeRelease<IShellFolder3>((__int64 *)&v34);
    v35 = -1;
  }
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v34, (CDVDropTarget *)((char *)this + 8)) )
  {
    v11 = (struct IItem **)((char *)this + 8);
    SetLCITEM(v34, v35, (CDVDropTarget *)((char *)this + 8));
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    v13 = 0;
    v33 = 0LL;
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v33);
      if ( v33 )
        goto LABEL_24;
      if ( CDefView::GetGroupBy((CDefView *)(v6 + 8), &v40, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v40, (__int64)&PKEY_ItemSearchLocation) )
        {
          v14 = *v11;
          v37 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v37) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v37, &v33);
            v13 = v33 != 0LL;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v37);
        }
        else if ( (unsigned int)operator==((__int64)&v40, (__int64)&PKEY_Home_Grouping) )
        {
          v37 = 0LL;
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v37);
          if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL))(
                 *v11,
                 &IHID_ShellItemGroup,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v37) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v37 + 64LL))(
                 v37,
                 *((_QWORD *)v6 + 78),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v33) >= 0 )
          {
            v13 = 1;
            v24 = FavoritesTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v24) )
            {
              v25 = FavoritesTelemetry::Instance();
              FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v25, *(struct IDataObject **)this);
            }
          }
          Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v37);
        }
      }
      if ( v33 )
      {
LABEL_24:
        v28 = 1;
      }
      else
      {
        SafeRelease<IShellFolder3>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6)
      || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v6 + 696), (CDVDropTarget *)((char *)this + 8)) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v6 + 696));
      if ( *v11 )
      {
        *((_QWORD *)this + 5) = v33;
        v33 = 0LL;
      }
      else
      {
        v23 = *((_QWORD *)v6 + 89);
        *((_QWORD *)this + 5) = v23;
        if ( v23 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
      if ( !*v11 || (v15 = !v13, v16 = (char *)this + 8, !v15) )
        v16 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v6 + 152) + 128LL))(*((_QWORD *)v6 + 152), v16);
      if ( *((_QWORD *)this + 5) )
      {
        v17 = v30;
        v36 = *v30;
        CDefView::_AlterEffect((CDefView *)v6, a2, (unsigned int *)&v36, 1u);
        v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, BOOL *))(**((_QWORD **)this + 5) + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v36);
        CDefView::_AlterEffect((CDefView *)v6, a2, (unsigned int *)&v36, 2u);
      }
      else
      {
        CDefView::_AlterEffect((CDefView *)v6, a2, (unsigned int *)&v36, 3u);
        v17 = v30;
      }
      *((_DWORD *)this + 7) = *v11 == 0LL;
      goto LABEL_33;
    }
    v7 = v30;
    v4 = a2;
  }
  if ( *((_DWORD *)this + 15) == v4 || !*((_QWORD *)this + 5) )
  {
    v17 = v30;
    v36 = *((_DWORD *)this + 14);
    v29 = 0;
  }
  else
  {
    v36 = *v7;
    CDefView::_AlterEffect((CDefView *)v6, v4, (unsigned int *)&v36, 1u);
    v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, BOOL *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v4,
            a3,
            &v36);
    CDefView::_AlterEffect((CDefView *)v6, v4, (unsigned int *)&v36, 2u);
    v17 = v30;
  }
LABEL_33:
  SafeRelease<IShellFolder3>((__int64 *)&v34);
  v35 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v6) )
  {
    v37 = 0LL;
    v38 = 0LL;
    if ( !v36
      || !*((_DWORD *)this + 7)
      || (v26 = (*(__int64 (__fastcall **)(_QWORD, BOOL *, struct IItem **))(**((_QWORD **)v6 + 152) + 136LL))(
                  *((_QWORD *)v6 + 152),
                  v39,
                  &v37),
          v18 = &v37,
          v26 < 0) )
    {
      v18 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v6 + 152) + 144LL))(*((_QWORD *)v6 + 152), v18);
    SafeRelease<IShellFolder3>((__int64 *)&v37);
    LODWORD(v38) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v6 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v28 )
      {
        RemoveDescriptionFromDataObject(*(_QWORD *)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v31 = 8;
        memset_0(v32, 0, 0x410uLL);
        DataObj_SetBlob(*(_QWORD *)this, (unsigned __int16)g_cfDropDescription, &v31, 1044LL);
      }
    }
  }
  v19 = (unsigned __int16)g_cfDisableDragText;
  *((_DWORD *)this + 15) = a2;
  v20 = v36;
  *((_DWORD *)this + 14) = v36;
  *v17 = v20 | 0x80000000;
  v28 = *((_QWORD *)this + 5) == *((_QWORD *)v6 + 89);
  DataObj_SetBlob(*(_QWORD *)this, v19, &v28, 4LL);
  v21 = *((_QWORD *)v6 + 121);
  if ( v21 )
  {
    v37 = (struct IItem *)a3;
    (*(void (__fastcall **)(__int64, struct IItem **, _QWORD))(*(_QWORD *)v21 + 40LL))(v21, &v37, (unsigned int)*v17);
  }
  *((_DWORD *)this + 6) = 1;
  return v29;
}
