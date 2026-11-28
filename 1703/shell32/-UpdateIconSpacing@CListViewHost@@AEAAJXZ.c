/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800C9248 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800C94F4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800CB894 (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _lambda_4d0146e342da8179da9ff11061b8e26a_::operator() @ 0x180111998 (_lambda_4d0146e342da8179da9ff11061b8e26a_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4698 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800C0354 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800C3538 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800C9488 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9D08 (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x1800CBB18 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800CC2CC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1803AD950 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

__int64 __fastcall CListViewHost::UpdateIconSpacing(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  int v3; // esi
  bool v4; // zf
  unsigned int v5; // r14d
  int SystemMetrics; // ebx
  __int64 v7; // rcx
  bool v8; // r13
  _QWORD *v9; // rbx
  struct tagLVWORKAREAWITHDPI *v10; // r12
  int v11; // r9d
  int v12; // ecx
  LONG cx; // r14d
  LONG cy; // edx
  _DWORD *v15; // r10
  int OptimalSpacing; // eax
  unsigned int v17; // ebx
  int v19; // r8d
  __int64 v20; // rbx
  int v21; // ecx
  int updated; // eax
  struct tagSIZE v23; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v24; // [rsp+38h] [rbp-38h]
  unsigned __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v27; // [rsp+50h] [rbp-20h] BYREF
  char v28; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 249)) == 3 )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, 96);
    v24 = 0LL;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = (*((_DWORD *)this + 248) & 0x20000) == 0;
    v5 = v3;
    v24.cx = v3;
    v24.cy = v3;
    if ( v4 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      v23.cx = SystemMetrics - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, (int *)&lpMem, (int *)&v23);
      if ( v3 <= (unsigned int)lpMem )
        v3 = (int)lpMem;
      v5 += v23.cx;
      v24.cy = v5;
      v24.cx = v3;
    }
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(v7, 0LL);
      v25 = 0LL;
      lpMem = 0LL;
      v27 = 0LL;
      p_lpMem = &lpMem;
      v28 = 1;
      v8 = (int)CListViewHost::GetWorkAreasWithDPI(this, &v25, &v27) >= 0;
      if ( v28 )
      {
        v9 = p_lpMem;
        v10 = v27;
        if ( v27 != *p_lpMem )
        {
          CZeroInitNew::operator delete(*p_lpMem);
          *v9 = v10;
        }
      }
      if ( v8 )
      {
        v23 = 0LL;
        if ( v25 == 1 )
        {
          v11 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v12 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v3;
          if ( v12 <= 0 )
            v12 = 1;
          cx = v3 + 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v3 / v12;
          v23.cx = cx;
          cy = CalculateOptimalRowSpacing(v11, v24.cy);
          v23.cy = cy;
        }
        else
        {
          OptimalSpacing = FindOptimalSpacing((const struct tagLVWORKAREAWITHDPI *)lpMem, v25, v24, &v23);
          v17 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xE86,
              (__int64)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing);
            CZeroInitNew::operator delete(lpMem);
            return v17;
          }
          v15 = lpMem;
          cy = v23.cy;
          cx = v23.cx;
        }
        v19 = v15[4];
        v20 = *((_QWORD *)this + 109);
        v24 = v23;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 320LL))(
          v20,
          (unsigned int)(cx * v19 / 96),
          (unsigned int)(cy * v19 / 96),
          0LL,
          0LL);
        v5 = v24.cy;
        v3 = v24.cx;
      }
      CZeroInitNew::operator delete(lpMem);
      v21 = *((_DWORD *)this + 216);
      *((_QWORD *)this + 50) = *((_QWORD *)this + 49);
      *((_DWORD *)this + 98) = v3;
      *((_DWORD *)this + 99) = v5;
      *((_DWORD *)this + 102) = v21;
      *((_DWORD *)this + 103) = PhysicalIconSizeAdjustedForDPI;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 109) + 320LL))(
        *((_QWORD *)this + 109),
        (unsigned int)v3,
        v5,
        0LL,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea(this);
  v17 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xED3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return v17;
  }
  return 0LL;
}
