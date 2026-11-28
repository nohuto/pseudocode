/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003E814
 * Callers:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18003A590 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18003D294 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003D438 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18003FCA4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180041FAC (-IsHighContrast@@YAHXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800729E0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     Shell_SysColorChange @ 0x18009A314 (Shell_SysColorChange.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800C7770 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x1800C8920 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801BF26C (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r12d
  DWORD v5; // esi
  unsigned int v6; // r15d
  struct IViewSettings *v7; // rcx
  int v8; // ebx
  __int64 (__fastcall *v9)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int Color; // eax
  CListViewHost *v11; // rcx
  __int64 (__fastcall *v12)(CListViewHost *__hidden, int); // rax
  int v13; // eax
  HWND v14; // rcx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  CListViewHost *v16; // [rsp+28h] [rbp-18h] BYREF
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-Ch] BYREF

  pvParam = 0;
  if ( this[152] )
  {
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      v4 = 0;
      v3 = -16777216;
      SysColor = GetSysColor(1);
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
        v4 = 0xFFFFFF;
      if ( CDesktopWatermark::s_WantWatermark() || !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
        v5 = -1;
      else
        v5 = GetSysColor(1);
      if ( v5 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v5 = GetSysColor(1);
    }
    else
    {
      SysColor = GetSysColor(5);
      v3 = SysColor;
      v4 = GetSysColor(8);
      v5 = SysColor;
      if ( (IViewSettings_GetFolderFlags(this[163]) & 0x100) != 0 )
        v5 = -1;
    }
    v6 = -16777216;
    if ( ((_DWORD)this[100] & 0x1800) != 0x800 && !(unsigned int)IsHighContrast() )
    {
      if ( *((_DWORD *)this + 204) != -1879048193 )
      {
        SysColor = *((_DWORD *)this + 204);
        v5 = SysColor;
      }
      if ( *((_DWORD *)this + 205) != -1879048193 )
        v4 = *((_DWORD *)this + 205);
      if ( *((_DWORD *)this + 206) != -1879048193 )
      {
        v3 = *((_DWORD *)this + 206);
        v6 = *((_DWORD *)this + 207);
      }
    }
    v7 = this[152];
    v16 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, CListViewHost **))v7)(
           v7,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v16) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v8 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[152] + 40LL))(this[152], 0LL) >= 0;
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 2LL, &v15) >= 0
          && v15 != v5 )
        {
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 2LL, v5) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 5LL, &v15) >= 0
          && v15 != SysColor )
        {
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 3LL, &v15) >= 0
          && v15 != v3 )
        {
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 3LL, v3) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 4LL, &v15) >= 0
          && v15 != v6 )
        {
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 4LL, v6) >= 0;
        }
      }
      else
      {
        v11 = this[152];
        v12 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v11 + 40LL);
        if ( v12 == CListViewHost::SetTransparentBackground )
          v13 = CListViewHost::SetTransparentBackground(v11, 1);
        else
          v13 = v12(v11, 1);
        v8 = v13 >= 0;
      }
      v9 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v16 + 40LL);
      if ( v9 == CListViewHost::GetColor )
        Color = CListViewHost::GetColor(v16, VPCF_TEXT, &v18);
      else
        Color = v9(v16, VPCF_TEXT, &v18);
      if ( Color >= 0 && v18 != v4 )
        v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 1LL, v4) >= 0;
      if ( v8 )
      {
        v14 = (HWND)this[80];
        if ( v14 )
          InvalidateRect(v14, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
  }
}
