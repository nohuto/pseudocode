/*
 * XREFs of ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804211D4
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18011EA90 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x18041FC10 (-Create@CPropertyControlBase@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 *     ?_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420B48 (-_OnBaseKeyDown@CPropertyControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180420BD8 (-_OnBaseKillFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z @ 0x180420C5C (-_OnBaseLButtonDown@CPropertyControlBase@@AEAAXPEAUHWND__@@HHHI@Z.c)
 *     ?_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z @ 0x180420CB8 (-_OnBaseMouseMove@CPropertyControlBase@@AEAAXPEAUHWND__@@HHI@Z.c)
 *     ?_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z @ 0x180420D40 (-_OnBaseNotify@CPropertyControlBase@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@PEAH@Z.c)
 *     ?_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z @ 0x180420F50 (-_OnBaseSetFocus@CPropertyControlBase@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421520 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180120190 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z @ 0x180420140 (-SetAccName@CPropertyControlBase@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180420524 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

void __fastcall CPropertyControlBase::_SetDesiredState(CPropertyControlBase *this, int a2, int a3)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // esi
  unsigned __int8 v7; // di
  HWND v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rax
  HWND v15; // rax
  const WCHAR *v16; // rdx
  int v17; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v18[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (*((_BYTE *)this + 144) & 2) != 0 )
    a2 &= ~4u;
  v4 = a3 & a2 | *((_DWORD *)this + 50) & ~a3;
  *((_DWORD *)this + 50) = v4;
  v5 = *((_QWORD *)this + 10);
  v17 = v4;
  if ( v5 && *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v5 + 64LL))(v5, *((unsigned int *)this + 51), &v17);
  v6 = *((_DWORD *)this + 51);
  v7 = v17 ^ v6;
  if ( v17 != v6 )
  {
    v8 = (HWND)*((_QWORD *)this + 14);
    *((_DWORD *)this + 51) = v17;
    if ( v8 )
      InvalidateRect(v8, 0LL, 1);
    v9 = *((_QWORD *)this + 10);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
  }
  v10 = *((_DWORD *)this + 52);
  v11 = (v10 & v6) != 0;
  v12 = (v10 & v17) != 0;
  if ( v11 != v12 )
  {
    v13 = v12 == 0;
    v14 = *(_QWORD *)this;
    if ( v13 )
    {
      (*(void (__fastcall **)(CPropertyControlBase *))(v14 + 56))(this);
      *((_QWORD *)this + 15) = 0LL;
    }
    else
    {
      (*(void (__fastcall **)(CPropertyControlBase *, _QWORD, _QWORD, _BYTE *))(v14 + 176))(
        this,
        *((_QWORD *)this + 14),
        0LL,
        v18);
      v15 = (HWND)(*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, _BYTE *))(*(_QWORD *)this + 48LL))(
                    this,
                    *((_QWORD *)this + 14),
                    v18);
      *((_QWORD *)this + 15) = v15;
      if ( v15 )
      {
        CPropertyControlBase::SetAccName(this, v15);
        v16 = (const WCHAR *)*((_QWORD *)this + 22);
        if ( v16 )
          SetWindowTheme(*((HWND *)this + 14), v16, *((LPCWSTR *)this + 23));
        if ( *((HWND *)this + 14) == GetFocus() )
          SetFocus(*((HWND *)this + 15));
      }
    }
  }
  if ( ((unsigned __int8)v17 & v7 & 8) != 0 )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 7) + 24LL))((char *)this + 56, 1LL);
  if ( (v7 & 2) != 0 )
  {
    if ( (v17 & 2) != 0 )
      CPropertyControlBase::_EnableTooltip(this);
    else
      SafeDestroyWindow((HWND *)this + 16);
  }
}
