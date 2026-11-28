/*
 * XREFs of ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x180054690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x1800561B0 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x180057050 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetSite(HWND *this, struct IUnknown *a2)
{
  IUnknown *v4; // rcx
  HWND *v5; // rsi
  int v6; // eax
  CMenuStaticToolbar *v7; // rcx
  void (*v8)(CMenuStaticToolbar *__hidden, HWND); // rax
  HWND v9; // rdx
  HWND v10; // rcx
  __int16 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+42h] [rbp-36h]
  __int64 v14; // [rsp+4Ah] [rbp-2Eh]
  int v15; // [rsp+52h] [rbp-26h]
  __int16 v16; // [rsp+56h] [rbp-22h]

  CToolBand::SetSite((CToolBand *)this, a2);
  v4 = (IUnknown *)this[36];
  if ( v4 && ((_BYTE)this[42] & 1) != 0 && ((_DWORD)this[38] & 0x10000) == 0 )
    IUnknown_SetSite(v4, a2);
  v5 = this + 22;
  IUnknown_GetWindow(a2, this + 22);
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  if ( (int)IUnknown_QueryServiceExec(a2, &SID_SMenuBandParent, &CLSID_MenuBand, 10LL, 0, 0LL, &v12) >= 0
    && !HIWORD(v13) )
  {
    *((_DWORD *)this + 84) |= 0x2000000u;
  }
  v6 = *((_DWORD *)this + 46);
  if ( v6 )
    IUnknown_QueryServiceExec(a2, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5LL, v6, 0LL, 0LL);
  v7 = (CMenuStaticToolbar *)this[25];
  if ( v7 )
  {
    v8 = *(void (**)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v7 + 200LL);
    v9 = *v5;
    if ( v8 == CMenuStaticToolbar::SetParent )
      CMenuStaticToolbar::SetParent(v7, v9);
    else
      ((void (__fastcall *)(CMenuStaticToolbar *, HWND))v8)(v7, v9);
  }
  v10 = this[26];
  if ( v10 )
    (*(void (__fastcall **)(HWND, HWND))(*(_QWORD *)v10 + 200LL))(v10, *v5);
  return 0LL;
}
