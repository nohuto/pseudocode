/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180057A90
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180051174 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800539B0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180055D28 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18005669C (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180056840 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x18005A180 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x18005B1F0 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007E8F4 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18008464C (-IsHighContrast@@YAHXZ.c)
 *     Shell_SysColorChange @ 0x18009397C (Shell_SysColorChange.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800CC8A8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801BF184 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r12d
  DWORD v5; // esi
  int v6; // eax
  unsigned int v7; // r15d
  struct IViewSettings *v8; // rcx
  int v9; // ebx
  __int64 (__fastcall *v10)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int Color; // eax
  CListViewHost *v12; // rcx
  __int64 (__fastcall *v13)(CListViewHost *__hidden, int); // rax
  int v14; // eax
  HWND v15; // rcx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  CListViewHost *v17; // [rsp+28h] [rbp-18h] BYREF
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-Ch] BYREF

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
    v6 = *((_DWORD *)this + 200);
    if ( (v6 & 0x800) == 0 || (v7 = -16777216, (v6 & 0x1000) != 0) )
    {
      v7 = -16777216;
      if ( !(unsigned int)IsHighContrast() )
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
          v7 = *((_DWORD *)this + 207);
        }
      }
    }
    v8 = this[152];
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, CListViewHost **))v8)(
           v8,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v17) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v9 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[152] + 40LL))(this[152], 0LL) >= 0;
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 2LL, &v16) >= 0
          && v16 != v5 )
        {
          v9 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 2LL, v5) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 5LL, &v16) >= 0
          && v16 != SysColor )
        {
          v9 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 3LL, &v16) >= 0
          && v16 != v3 )
        {
          v9 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 3LL, v3) >= 0;
        }
        if ( (*(int (__fastcall **)(CListViewHost *, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 4LL, &v16) >= 0
          && v16 != v7 )
        {
          v9 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 4LL, v7) >= 0;
        }
      }
      else
      {
        v12 = this[152];
        v13 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v12 + 40LL);
        if ( v13 == CListViewHost::SetTransparentBackground )
          v14 = CListViewHost::SetTransparentBackground(v12, 1);
        else
          v14 = v13(v12, 1);
        v9 = v14 >= 0;
      }
      v10 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v17 + 40LL);
      if ( v10 == CListViewHost::GetColor )
        Color = CListViewHost::GetColor(v17, VPCF_TEXT, &v19);
      else
        Color = v10(v17, VPCF_TEXT, &v19);
      if ( Color >= 0 && v19 != v4 )
        v9 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 1LL, v4) >= 0;
      if ( v9 )
      {
        v15 = (HWND)this[80];
        if ( v15 )
          InvalidateRect(v15, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
  }
}
