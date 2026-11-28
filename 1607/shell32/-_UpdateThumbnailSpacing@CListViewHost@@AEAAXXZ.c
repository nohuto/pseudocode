/*
 * XREFs of ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x1800BD640
 * Callers:
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800BC448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x1800BF11C (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180090B28 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?LV_FindWorkArea@@YAHQEBUtagRECT@@HPEBUtagPOINT@@PEAH@Z @ 0x1800912C8 (-LV_FindWorkArea@@YAHQEBUtagRECT@@HPEBUtagPOINT@@PEAH@Z.c)
 *     ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x1800BD884 (-_UpdateImagesPerView@CListViewHost@@AEAAXXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011E70C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UpdateThumbnailSpacing(CListViewHost *this)
{
  unsigned int v2; // esi
  unsigned int v3; // r14d
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // ebx
  signed int v8; // r8d
  signed int v9; // r9d
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v11; // [rsp+38h] [rbp-C8h] BYREF
  int SystemMetrics; // [rsp+40h] [rbp-C0h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v14[16]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (unsigned int)LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)*((_DWORD *)this + 90)) == 3 )
  {
    v2 = MulDiv(9, *((_DWORD *)this + 74) - 16, 240) + *((_DWORD *)this + 74) + 6;
    v3 = v2;
    if ( (*((_DWORD *)this + 89) & 0x20000) == 0 )
    {
      SystemMetrics = GetSystemMetrics(38);
      v4 = GetSystemMetrics(39);
      v10 = v4 - GetSystemMetrics(12);
      SHPhysicalToLogicalDPI(0LL, &SystemMetrics, &v10);
      if ( v2 <= SystemMetrics )
        v2 = SystemMetrics;
      v3 += v10;
    }
    v5 = *((_DWORD *)this + 89);
    if ( (v5 & 0x20) == 0 || (v5 & 4) == 0 )
      goto LABEL_18;
    v6 = *((_QWORD *)this + 38);
    SystemMetrics = 0;
    rcDst = 0LL;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &SystemMetrics) < 0
      || (unsigned int)(SystemMetrics - 1) > 0xE )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 38) + 552LL))(
             *((_QWORD *)this + 38),
             &rcDst);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct tagRECT *))(**((_QWORD **)this + 38) + 736LL))(
             *((_QWORD *)this + 38),
             (unsigned int)SystemMetrics,
             v14);
      if ( v7 < 0 )
      {
LABEL_18:
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 320LL))(
          *((_QWORD *)this + 38),
          v2,
          v3,
          0LL,
          0LL);
        goto LABEL_19;
      }
      v11.x = 0;
      v11.y = 0;
      v10 = 0;
      LV_FindWorkArea(v14, SystemMetrics, &v11, &v10);
      CopyRect(&rcDst, &v14[v10]);
    }
    if ( v7 >= 0 )
    {
      v8 = (rcDst.right - rcDst.left) / v2;
      if ( v8 <= 0 )
        v8 = 1;
      v2 += (rcDst.right - rcDst.left) % v2 / v8;
      v9 = (rcDst.bottom - rcDst.top) / v3;
      if ( v9 <= 0 )
        v9 = 1;
      v3 += (rcDst.bottom - rcDst.top) % v3 / v9;
    }
    goto LABEL_18;
  }
LABEL_19:
  CListViewHost::_UpdateImagesPerView(this);
}
