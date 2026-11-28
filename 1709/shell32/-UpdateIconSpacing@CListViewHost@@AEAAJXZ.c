/*
 * XREFs of ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005AED4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18005BAFC (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x18005BBD8 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18005E12C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18005E660 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _lambda_1c8907fefb6c84d13f1f325f4a20fa98_::operator() @ 0x1803B0B48 (_lambda_1c8907fefb6c84d13f1f325f4a20fa98_--operator().c)
 * Callees:
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18005BE30 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005C5EC (-UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x18005E390 (-GetWorkAreasWithDPI@CListViewHost@@AEAAJPEA_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005ECE4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x180085CB4 (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18008C444 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A70 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1803B1840 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 */

__int64 __fastcall CListViewHost::UpdateIconSpacing(enum FOLDERVIEWMODE *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // r15d
  int v3; // esi
  bool v4; // zf
  unsigned int v5; // r14d
  int SystemMetrics; // ebx
  CListViewHost *v7; // rcx
  bool v8; // r13
  _QWORD *v9; // rbx
  struct tagLVWORKAREAWITHDPI *v10; // r12
  int v11; // r9d
  int v12; // ecx
  LONG cx; // ebx
  LONG cy; // esi
  HWND v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  int updated; // eax
  unsigned int v19; // ebx
  int OptimalSpacing; // eax
  int v22; // [rsp+20h] [rbp-50h]
  struct tagSIZE v23; // [rsp+30h] [rbp-40h] BYREF
  struct tagSIZE v24; // [rsp+38h] [rbp-38h]
  unsigned __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  void **p_lpMem; // [rsp+48h] [rbp-28h]
  struct tagLVWORKAREAWITHDPI *v27; // [rsp+50h] [rbp-20h] BYREF
  char v28; // [rsp+58h] [rbp-18h]
  void *lpMem; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LogicalViewModeFromViewMode(this[247]) == FLVM_ICONS )
  {
    PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI((CListViewHost *)this, 96);
    v24 = 0LL;
    v3 = MulDiv(9, PhysicalIconSizeAdjustedForDPI - 16, 240) + PhysicalIconSizeAdjustedForDPI + 6;
    v4 = (this[246] & 0x20000) == 0;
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
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)this) )
    {
      v25 = 0LL;
      lpMem = 0LL;
      v27 = 0LL;
      p_lpMem = &lpMem;
      v28 = 1;
      v8 = (int)CListViewHost::GetWorkAreasWithDPI(v7, &v25, &v27) >= 0;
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
          v19 = OptimalSpacing;
          if ( OptimalSpacing < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0xE11,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)(unsigned int)OptimalSpacing,
              v22);
            CZeroInitNew::operator delete(lpMem);
            return v19;
          }
          cy = v23.cy;
          cx = v23.cx;
        }
        v15 = (HWND)*((_QWORD *)this + 103);
        v24 = v23;
        SHComputeDPI(v15, (int *)&v23, 0LL);
        v22 = 0;
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 320LL))(
          *((_QWORD *)this + 108),
          (unsigned int)(v23.cx * cx / 96),
          (unsigned int)(v23.cx * cy / 96),
          0LL);
        v5 = v24.cy;
        v3 = v24.cx;
      }
      v16 = *((_QWORD *)this + 48);
      this[100] = this[214];
      v17 = lpMem;
      *((_QWORD *)this + 49) = v16;
      *((_DWORD *)this + 96) = v3;
      *((_DWORD *)this + 97) = v5;
      *((_DWORD *)this + 101) = PhysicalIconSizeAdjustedForDPI;
      CZeroInitNew::operator delete(v17);
    }
    else
    {
      v22 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 108) + 320LL))(
        *((_QWORD *)this + 108),
        (unsigned int)v3,
        v5,
        0LL);
    }
  }
  updated = CListViewHost::UpdateImagesPerWorkArea((CListViewHost *)this);
  v19 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE24,
    (unsigned int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)updated,
    v22);
  return v19;
}
