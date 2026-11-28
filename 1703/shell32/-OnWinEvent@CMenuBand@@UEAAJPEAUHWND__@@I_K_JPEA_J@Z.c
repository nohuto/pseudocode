/*
 * XREFs of ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18002DE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18002D720 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18002E50C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18002E750 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x18002E964 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18002F3C0 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18002F440 (-IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800B9810 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B9C0C (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x18049DFB4 (-SHIsExplorerIniChange@@YAK_K_J@Z.c)
 */

__int64 __fastcall CMenuBand::OnWinEvent(
        CMenuBand *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // rdi
  CToolBand *v7; // r14
  unsigned int v8; // r13d
  int v9; // eax
  CMenuStaticToolbar *v14; // rcx
  __int64 (__fastcall *v15)(CMenuStaticToolbar *__hidden, HWND); // rax
  CMenuStaticToolbar *v17; // rcx
  __int64 (__fastcall *v18)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64, __int64 *); // rax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  CMenuBandMetrics *v24; // rdi
  struct CMenuBandMetrics **v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct CMenuBandMetrics *v28; // rcx
  int v29; // edx
  CMenuToolbarBase *v30; // rcx
  CMenuToolbarBase *v31; // rcx
  HWND v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // [rsp+48h] [rbp-80h] BYREF
  int v36; // [rsp+4Ch] [rbp-7Ch] BYREF
  tagRECT v37; // [rsp+50h] [rbp-78h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-68h] BYREF

  v6 = a6;
  v7 = (CMenuBand *)((char *)this - 120);
  ++*((_DWORD *)this - 14);
  v8 = 0;
  v9 = 0;
  switch ( a3 )
  {
    case 0x15u:
      goto LABEL_20;
    case 0x1Au:
      if ( a5 && (SHIsExplorerIniChange(a4, a5) & 0x3D0) == 0 && ((a4 - 4131) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        v9 = 0;
        break;
      }
LABEL_20:
      v9 = 1;
      break;
    case 0x7Eu:
      goto LABEL_20;
  }
  if ( (*((_BYTE *)this + 216) & 1) != 0 && v9 && (v22 = *((_QWORD *)this + 19)) != 0 && !*(_DWORD *)(v22 + 76) )
  {
    ++*(_DWORD *)(v22 + 76);
    v23 = *((_QWORD *)this + 12);
    if ( v23 && *(_QWORD *)(v23 + 16) )
    {
      v24 = (CMenuBandMetrics *)DirectUI::HAllocAndZero((DirectUI *)0x78, (unsigned __int64)a2);
      if ( v24 )
      {
        *((_DWORD *)v24 + 29) = 1;
        *(_QWORD *)v24 = &CMenuBandMetrics::`vftable';
      }
      else
      {
        v24 = 0LL;
      }
      if ( v24 )
      {
        v25 = (struct CMenuBandMetrics **)((char *)this + 160);
        SafeRelease<CMenuBandMetrics>((char *)this + 160);
        v26 = *((_QWORD *)this + 12);
        *((_QWORD *)this + 20) = v24;
        CMenuBandMetrics::Init(v24, *(HWND *)(v26 + 16));
        v27 = *((_QWORD *)this + 20);
        v36 = *(_DWORD *)(v27 + 88);
        v35 = *(_DWORD *)(v27 + 96);
        if ( !(unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x38u, (__int64)&v36, (__int64)&v35) )
        {
          v28 = *v25;
          v29 = v35;
          *((_DWORD *)v28 + 22) = v36;
          *((_DWORD *)v28 + 24) = v29;
        }
        v30 = (CMenuToolbarBase *)*((_QWORD *)this + 10);
        if ( v30 )
          CMenuToolbarBase::SetMenuBandMetrics(v30, *v25);
        v31 = (CMenuToolbarBase *)*((_QWORD *)this + 11);
        if ( v31 )
          CMenuToolbarBase::SetMenuBandMetrics(v31, *v25);
        v7 = (CMenuBand *)((char *)this - 120);
        CMenuBand::_CallCB((CMenuBand *)((char *)this - 120), 0x10u, a4, a5);
        v32 = (HWND)*((_QWORD *)this + 7);
        *((_DWORD *)this + 54) |= 0x80000u;
        GetClientRect(v32, &Rect);
        CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 120));
        GetClientRect(*((HWND *)this + 7), &v37);
        if ( EqualRect(&Rect, &v37) && (*((_DWORD *)this + 54) & 0x10000) != 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 168LL))(*((_QWORD *)this + 12));
      }
      v6 = a6;
    }
    v33 = *((_QWORD *)this + 10);
    if ( v33 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v33 + 24LL))(
             v33,
             a2,
             a3,
             a4,
             a5,
             v6);
    v34 = *((_QWORD *)this + 11);
    if ( v34 )
      v8 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v34 + 24LL))(
             v34,
             a2,
             a3,
             a4,
             a5,
             v6);
    --*(_DWORD *)(*((_QWORD *)this + 19) + 76LL);
  }
  else
  {
    v14 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
    if ( v14 )
    {
      v15 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v14 + 32LL);
      if ( !(v15 == CMenuStaticToolbar::IsWindowOwner
           ? CMenuStaticToolbar::IsWindowOwner(v14, a2)
           : (unsigned int)v15(v14, a2)) )
      {
        v17 = (CMenuStaticToolbar *)*((_QWORD *)this + 10);
        v18 = *(__int64 (__fastcall **)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v17 + 24LL);
        if ( v18 == CMenuStaticToolbar::OnWinEvent )
          v19 = CMenuStaticToolbar::OnWinEvent(v17, a2, a3, a4, a5, a6);
        else
          v19 = ((__int64 (__fastcall *)(CMenuStaticToolbar *, HWND, _QWORD, unsigned __int64))v18)(v17, a2, a3, a4);
        v8 = v19;
      }
    }
    v20 = *((_QWORD *)this + 11);
    if ( v20 && !(*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v20 + 32LL))(v20, a2) )
      v8 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, unsigned __int64, __int64, __int64 *))(**((_QWORD **)this + 11)
                                                                                                 + 24LL))(
             *((_QWORD *)this + 11),
             a2,
             a3,
             a4,
             a5,
             a6);
  }
  CToolBand::Release(v7);
  return v8;
}
