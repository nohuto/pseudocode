/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4
 * Callers:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C048C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B51BC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801C1720 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CF328 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1801CFEC4 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 *     ?_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z @ 0x1801D19B4 (-_MoveItems@CDefView@@AEAAJHPEBHHPEAH@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801D38E8 (-_PositionSelectedItems@CDefView@@AEAAXHHH@Z.c)
 */

void __fastcall CDefView::_SameViewMoveIcons(CDefView *this)
{
  int v2; // r14d
  HWND v3; // rcx
  int ViewMode; // ebx
  BOOL v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  HWND v11; // rcx
  int v12; // [rsp+20h] [rbp-40h]
  struct tagPOINT v13; // [rsp+30h] [rbp-30h] BYREF
  int v14[2]; // [rsp+38h] [rbp-28h] BYREF
  int v15[2]; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 80);
  if ( v3 )
    SendMessageW(v3, 0xBu, 0LL, 0LL);
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
  v5 = (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 1) == 0
    && (unsigned int)(ViewMode - 3) > 1;
  if ( *((_QWORD *)this + 152) && ((*((_DWORD *)this + 200) & 0x10000000) != 0 || v5) )
  {
    if ( (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, &v13) )
    {
      v2 = 1;
    }
    else
    {
      v6 = *((_QWORD *)this + 152);
      v13 = (struct tagPOINT)*((_QWORD *)this + 85);
      v13.x -= *((_DWORD *)this + 172);
      v13.y -= *((_DWORD *)this + 173);
      (*(void (__fastcall **)(__int64, __int64, struct tagPOINT *, __int64, struct tagPOINT *))(*(_QWORD *)v6 + 112LL))(
        v6,
        1LL,
        &v13,
        2LL,
        &v13);
    }
    *(_QWORD *)v14 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v14);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, int *))this + 152))(
           *((_QWORD *)this + 152),
           &GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee,
           v14) < 0 )
    {
      CDefView::_PositionSelectedItems(this, v13.x, v13.y, v2);
    }
    else
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v7, 0, 1uLL);
      hMem = (HLOCAL)v13;
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v8, 0);
      v9 = *((_QWORD *)this + 152);
      *(_QWORD *)v15 = *((_QWORD *)this + 85);
      (*(void (__fastcall **)(__int64, __int64, int *, __int64, int *))(*(_QWORD *)v9 + 112LL))(v9, 1LL, v15, 2LL, v15);
      hMem = *(HLOCAL *)v15;
      LOBYTE(v12) = v2;
      v10 = (*(__int64 (__fastcall **)(_QWORD, HLOCAL *, char *, char *, int))(**(_QWORD **)v14 + 32LL))(
              *(_QWORD *)v14,
              &hMem,
              (char *)this + 680,
              (char *)this + 688,
              v12);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          891LL,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)v10);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v14);
  }
  if ( *((_QWORD *)this + 152)
    && !v5
    && (int)CDefView::GetInsertMark((CDefView *)((char *)this + 32), v14) >= 0
    && (unsigned int)CDefView::_GetSelectedItemsArray(this, (int **)&hMem, v15) )
  {
    CDefView::_MoveItems(this, v14[0], (const int *)hMem, v15[0], 0LL);
    LocalFree(hMem);
  }
  v11 = (HWND)*((_QWORD *)this + 80);
  if ( v11 )
    SendMessageW(v11, 0xBu, 1uLL, 0LL);
}
