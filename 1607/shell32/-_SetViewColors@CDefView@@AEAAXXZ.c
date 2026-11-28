/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800B924C
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800B1FB0 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800B4B60 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800B7BB0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1800B7D94 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     Shell_SysColorChange @ 0x18002A1A0 (Shell_SysColorChange.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800BBC40 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800BC670 (-SetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x1800BC710 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x18027EE50 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  unsigned int v2; // r12d
  DWORD SysColor; // r14d
  unsigned int v4; // r15d
  DWORD v5; // eax
  __int64 v6; // rcx
  __int16 v7; // dx
  unsigned int v8; // r13d
  DWORD v9; // edi
  int (__fastcall ***v10)(_QWORD, GUID *, CListViewHost **); // rcx
  CListViewHost *v11; // rcx
  int v12; // eax
  int v13; // ebx
  __int64 (__fastcall *v14)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int Color; // eax
  __int64 (__fastcall *v16)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int v17; // eax
  __int64 (__fastcall *v18)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int v19; // eax
  __int64 (__fastcall *v20)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int v21; // eax
  __int64 (__fastcall *v22)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int v23; // eax
  HWND v24; // rcx
  __int64 (__fastcall *v25)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  int v26; // eax
  __int64 (__fastcall *v27)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // rax
  int v28; // eax
  CListViewHost *v29; // rcx
  int v30; // eax
  unsigned int v31; // [rsp+20h] [rbp-30h] BYREF
  CListViewHost *v32; // [rsp+28h] [rbp-28h] BYREF
  int pvParam; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-1Ch] BYREF
  int v35; // [rsp+38h] [rbp-18h] BYREF
  __int64 v36; // [rsp+3Ch] [rbp-14h]
  int v37; // [rsp+44h] [rbp-Ch]

  pvParam = 0;
  if ( *((_QWORD *)this + 152) )
  {
    if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      v2 = -16777216;
      v8 = 0xFFFFFF;
      SysColor = GetSysColor(1);
      v4 = -16777216;
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024 )
        v8 = 0;
      if ( CDesktopWatermark::s_WantWatermark() || !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
        v9 = -1;
      else
        v9 = GetSysColor(1);
      if ( v9 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v9 = GetSysColor(1);
    }
    else
    {
      v2 = -16777216;
      SysColor = GetSysColor(5);
      v4 = SysColor;
      v5 = GetSysColor(8);
      v6 = *((_QWORD *)this + 163);
      v7 = 0;
      v31 = 0;
      v8 = v5;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, &v31);
        v7 = v31;
      }
      v9 = SysColor;
      if ( (v7 & 0x100) != 0 )
        v9 = -1;
    }
    if ( (*((_DWORD *)this + 200) & 0x1800) != 0x800 )
    {
      v35 = 16;
      v36 = 0LL;
      v37 = 0;
      if ( !SystemParametersInfoW(0x42u, 0x10u, &v35, 0) || (v36 & 1) == 0 )
      {
        if ( *((_DWORD *)this + 204) != -1879048193 )
        {
          SysColor = *((_DWORD *)this + 204);
          v9 = SysColor;
        }
        if ( *((_DWORD *)this + 205) != -1879048193 )
          v8 = *((_DWORD *)this + 205);
        if ( *((_DWORD *)this + 206) != -1879048193 )
        {
          v4 = *((_DWORD *)this + 206);
          v2 = *((_DWORD *)this + 207);
        }
      }
    }
    v10 = (int (__fastcall ***)(_QWORD, GUID *, CListViewHost **))*((_QWORD *)this + 152);
    v32 = 0LL;
    if ( (**v10)(v10, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v32) >= 0 )
    {
      if ( v9 != -1 || pvParam )
      {
        v11 = (CListViewHost *)*((_QWORD *)this + 152);
        if ( *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v11 + 40LL) == CListViewHost::SetTransparentBackground )
          v12 = CListViewHost::SetTransparentBackground(v11, 0);
        else
          v12 = (*(__int64 (__fastcall **)(CListViewHost *, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, 0LL);
        v13 = v12 >= 0;
        v14 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v32 + 40LL);
        if ( v14 == CListViewHost::GetColor )
          Color = CListViewHost::GetColor(v32, VPCF_BACKGROUND, &v31);
        else
          Color = v14(v32, VPCF_BACKGROUND, &v31);
        if ( Color >= 0 && v31 != v9 )
          v13 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 2LL, v9) >= 0;
        v16 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v32 + 40LL);
        if ( v16 == CListViewHost::GetColor )
          v17 = CListViewHost::GetColor(v32, VPCF_TEXTBACKGROUND, &v31);
        else
          v17 = v16(v32, VPCF_TEXTBACKGROUND, &v31);
        if ( v17 >= 0 && v31 != SysColor )
          v13 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 5LL, SysColor) >= 0;
        v18 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v32 + 40LL);
        if ( v18 == CListViewHost::GetColor )
          v19 = CListViewHost::GetColor(v32, VPCF_SORTCOLUMN, &v31);
        else
          v19 = v18(v32, VPCF_SORTCOLUMN, &v31);
        if ( v19 >= 0 && v31 != v4 )
        {
          v25 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v32 + 32LL);
          if ( v25 == CListViewHost::SetColor )
            v26 = CListViewHost::SetColor(v32, VPCF_SORTCOLUMN, v4);
          else
            v26 = v25(v32, VPCF_SORTCOLUMN, v4);
          v13 |= v26 >= 0;
        }
        v20 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v32 + 40LL);
        if ( v20 == CListViewHost::GetColor )
          v21 = CListViewHost::GetColor(v32, VPCF_SUBTEXT, &v31);
        else
          v21 = v20(v32, VPCF_SUBTEXT, &v31);
        if ( v21 >= 0 && v31 != v2 )
        {
          v27 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_QWORD *)v32 + 32LL);
          if ( v27 == CListViewHost::SetColor )
            v28 = CListViewHost::SetColor(v32, VPCF_SUBTEXT, v2);
          else
            v28 = v27(v32, VPCF_SUBTEXT, v2);
          v13 |= v28 >= 0;
        }
      }
      else
      {
        v29 = (CListViewHost *)*((_QWORD *)this + 152);
        if ( *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v29 + 40LL) == CListViewHost::SetTransparentBackground )
          v30 = CListViewHost::SetTransparentBackground(v29, 1);
        else
          v30 = (*(__int64 (__fastcall **)(CListViewHost *, __int64))(*(_QWORD *)v29 + 40LL))(v29, 1LL);
        v13 = v30 >= 0;
      }
      v22 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v32 + 40LL);
      if ( v22 == CListViewHost::GetColor )
        v23 = CListViewHost::GetColor(v32, VPCF_TEXT, &v34);
      else
        v23 = v22(v32, VPCF_TEXT, &v34);
      if ( v23 >= 0 && v34 != v8 )
        v13 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v32 + 32LL))(v32, 1LL, v8) >= 0;
      if ( v13 )
      {
        v24 = (HWND)*((_QWORD *)this + 80);
        if ( v24 )
          InvalidateRect(v24, 0LL, 1);
      }
    }
    if ( v32 )
      (*(void (__fastcall **)(CListViewHost *))(*(_QWORD *)v32 + 16LL))(v32);
  }
}
