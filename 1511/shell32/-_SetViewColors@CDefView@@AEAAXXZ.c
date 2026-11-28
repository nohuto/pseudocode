/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800893C4
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180081E30 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180084DB0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x180087E20 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180087FE4 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_SysColorChange @ 0x180070DC0 (Shell_SysColorChange.c)
 *     IsHighContrast @ 0x18008AE9C (IsHighContrast.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A79DC (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800EA120 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800EAC00 (-SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x1800EACC0 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802A8FD8 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r12d
  unsigned int v3; // r13d
  DWORD v4; // ebx
  DWORD v5; // r15d
  int (*v6)(CListViewHost *__hidden, int); // rdi
  int v7; // eax
  int v8; // esi
  __int64 (__fastcall *v9)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rdi
  int Color; // eax
  __int64 (__fastcall *v11)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rdi
  int v12; // eax
  __int64 (__fastcall *v13)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // r15
  int v14; // eax
  __int64 (__fastcall *v15)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // r15
  int v16; // eax
  __int64 (__fastcall *v17)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rdi
  int v18; // eax
  HWND v19; // rcx
  int (*v20)(CListViewHost *__hidden, int); // rdi
  int v21; // eax
  __int64 (__fastcall *v22)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // r15
  int v23; // eax
  __int64 (__fastcall *v24)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // r15
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-30h]
  DWORD v27; // [rsp+24h] [rbp-2Ch]
  unsigned int v28; // [rsp+28h] [rbp-28h] BYREF
  CListViewHost *v29; // [rsp+30h] [rbp-20h] BYREF
  int pvParam; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+3Ch] [rbp-14h] BYREF

  pvParam = 0;
  if ( this[152] )
  {
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      SysColor = GetSysColor(1);
      v4 = 0xFFFFFF;
      v3 = -16777216;
      v26 = -16777216;
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024 )
        v4 = 0;
      v27 = v4;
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
      v26 = -16777216;
      v3 = SysColor;
      v4 = GetSysColor(8);
      v27 = v4;
      v5 = SysColor;
      if ( (IViewSettings_GetFolderFlags(this[163]) & 0x100) != 0 )
        v5 = -1;
    }
    if ( ((_DWORD)this[100] & 0x1800) != 0x800 && !(unsigned int)IsHighContrast() )
    {
      if ( *((_DWORD *)this + 204) != -1879048193 )
      {
        SysColor = *((_DWORD *)this + 204);
        v5 = SysColor;
      }
      if ( *((_DWORD *)this + 205) != -1879048193 )
        v4 = *((_DWORD *)this + 205);
      v27 = v4;
      if ( *((_DWORD *)this + 206) != -1879048193 )
      {
        v3 = *((_DWORD *)this + 206);
        v26 = *((_DWORD *)this + 207);
      }
    }
    v29 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, CListViewHost **))this[152])(
           this[152],
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v29) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v6 = *(int (**)(CListViewHost *__hidden, int))(*(_QWORD *)this[152] + 40LL);
        if ( v6 == CListViewHost::SetTransparentBackground )
          v7 = CListViewHost::SetTransparentBackground(this[152], 0);
        else
          v7 = ((__int64 (__fastcall *)(struct IViewSettings *, _QWORD))v6)(this[152], 0LL);
        v8 = v7 >= 0;
        v9 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v29 + 40LL);
        if ( v9 == CListViewHost::GetColor )
          Color = CListViewHost::GetColor(v29, VPCF_BACKGROUND, &v28);
        else
          Color = v9(v29, VPCF_BACKGROUND, &v28);
        if ( Color >= 0 && v28 != v5 )
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, 2LL, v5) >= 0;
        v11 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v29 + 40LL);
        if ( v11 == CListViewHost::GetColor )
          v12 = CListViewHost::GetColor(v29, VPCF_TEXTBACKGROUND, &v28);
        else
          v12 = v11(v29, VPCF_TEXTBACKGROUND, &v28);
        if ( v12 >= 0 && v28 != SysColor )
          v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, 5LL, SysColor) >= 0;
        v13 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v29 + 40LL);
        if ( v13 == CListViewHost::GetColor )
          v14 = CListViewHost::GetColor(v29, VPCF_SORTCOLUMN, &v28);
        else
          v14 = v13(v29, VPCF_SORTCOLUMN, &v28);
        if ( v14 >= 0 && v28 != v3 )
        {
          v22 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v29 + 32LL);
          if ( v22 == CListViewHost::SetColor )
            v23 = CListViewHost::SetColor(v29, VPCF_SORTCOLUMN, v3);
          else
            v23 = v22(v29, VPCF_SORTCOLUMN, v3);
          v8 |= v23 >= 0;
        }
        v15 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v29 + 40LL);
        if ( v15 == CListViewHost::GetColor )
          v16 = CListViewHost::GetColor(v29, VPCF_SUBTEXT, &v28);
        else
          v16 = v15(v29, VPCF_SUBTEXT, &v28);
        if ( v16 >= 0 && v28 != v26 )
        {
          v24 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v29 + 32LL);
          if ( v24 == CListViewHost::SetColor )
            v25 = CListViewHost::SetColor(v29, VPCF_SUBTEXT, v26);
          else
            v25 = v24(v29, VPCF_SUBTEXT, v26);
          v8 |= v25 >= 0;
        }
      }
      else
      {
        v20 = *(int (**)(CListViewHost *__hidden, int))(*(_QWORD *)this[152] + 40LL);
        if ( v20 == CListViewHost::SetTransparentBackground )
          v21 = CListViewHost::SetTransparentBackground(this[152], 1);
        else
          v21 = ((__int64 (__fastcall *)(struct IViewSettings *, __int64))v20)(this[152], 1LL);
        v8 = v21 >= 0;
      }
      v17 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v29 + 40LL);
      if ( v17 == CListViewHost::GetColor )
        v18 = CListViewHost::GetColor(v29, VPCF_TEXT, &v31);
      else
        v18 = v17(v29, VPCF_TEXT, &v31);
      if ( v18 >= 0 && v31 != v27 )
        v8 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, 1LL, v27) >= 0;
      if ( v8 )
      {
        v19 = (HWND)this[80];
        if ( v19 )
          InvalidateRect(v19, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
  }
}
