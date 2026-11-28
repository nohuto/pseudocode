/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18050BDB0
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1805121C0 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x18050C2BC (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x18050DD38 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18050EA18 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18051A920 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v5; // edx
  int v9; // eax
  int v10; // edx
  HWND v11; // rcx
  unsigned int v12; // r14d
  DWORD dwModeFlags; // eax
  int v14; // ebx
  LONG v15; // ebp
  int v16; // ecx
  LONG v17; // ebx
  unsigned __int64 v18; // rax
  int SystemMetrics; // eax
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rt2
  int v23; // r12d
  struct IDeskBand **v24; // r8
  int v25; // eax
  int v26; // eax
  int v27; // ebx
  unsigned __int16 *v29; // [rsp+20h] [rbp-58h]
  int v30; // [rsp+28h] [rbp-50h]
  unsigned int v31; // [rsp+30h] [rbp-48h] BYREF

  *((_DWORD *)this + 19) = a2;
  v5 = *((_DWORD *)this + 124);
  if ( (v5 & 2) == 0 )
  {
    *((_DWORD *)this + 114) &= 0xE7FFFFFF;
    *((_DWORD *)this + 114) |= ((((a3 & 3) != 0) + 1) & 3) << 27;
    *((_DWORD *)this + 124) = v5 | 2;
  }
  v9 = *((_DWORD *)this + 124);
  if ( (v9 & 4) == 0 )
  {
    v10 = *((_DWORD *)this + 114) >> 27;
    *((_DWORD *)this + 124) = v9 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 11) + 328LL))((char *)this + 88, v10 & 3, 0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 114) & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), a3 & 3);
  v11 = (HWND)*((_QWORD *)this + 41);
  if ( v11 )
    v12 = SendMessageW(v11, 0x43Au, 0LL, 0LL);
  else
    v12 = 1048592;
  a4->dwModeFlags = 136;
  dwModeFlags = a4->dwModeFlags;
  if ( (*((_BYTE *)this + 496) & 8) != 0 )
    dwModeFlags = 168;
  a4->ptMaxSize.y = 32000;
  a4->ptMinSize.x = 0;
  a4->dwModeFlags = dwModeFlags;
  a4->ptIntegral.y = 1;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 496) >= 0 )
    *((_DWORD *)this + 127) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 16), (struct tagSIZE *)&a4->ptActual);
  if ( (*((_DWORD *)this + 114) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v14 = 88;
      if ( (unsigned __int16)v12 < 0x58u )
        v14 = (unsigned __int16)v12;
      v15 = v14;
    }
    else
    {
      v15 = 16;
      if ( HIWORD(v12) > 0x10u )
        v15 = HIWORD(v12);
    }
    v16 = 20;
    v12 = HIWORD(v12);
    v17 = v12;
  }
  else
  {
    v17 = 88;
    v18 = (unsigned __int64)v12 >> 16;
    v16 = 2;
    v12 = (unsigned __int16)v12;
    v15 = (unsigned __int16)v18;
    if ( (unsigned __int16)v12 < 0x58u )
      v17 = (unsigned __int16)v12;
  }
  SystemMetrics = GetSystemMetrics(v16);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v15;
  v31 = 2;
  LODWORD(v20) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v20 = (unsigned int)v20;
  v22 = __SPAIR64__(v20, SystemMetrics) % 4;
  v21 = __SPAIR64__(v20, SystemMetrics) / 4;
  LODWORD(v20) = v22;
  v23 = v21;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v20)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v24, &v31, v29, v30);
  if ( (v31 & 2) != 0 )
  {
    a4->ptMinSize.x = v17;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v17 + 2 * v23;
    v25 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v25 <= 1 )
    {
      v26 = v12 * v25;
      if ( v26 < a4->ptMinSize.x )
        a4->ptMinSize.x = v26;
    }
  }
  v27 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v27 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v27;
}
