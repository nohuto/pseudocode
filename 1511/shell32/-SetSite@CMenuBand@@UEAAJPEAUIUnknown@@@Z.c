/*
 * XREFs of ?SetSite@CMenuBand@@UEAAJPEAUIUnknown@@@Z @ 0x18011D800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x18011E770 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18011F290 (-SetParent@CMenuStaticToolbar@@UEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuBand::SetSite(CMenuBand *this, struct IUnknown *a2)
{
  IUnknown *v4; // rcx
  HWND *v5; // r14
  int v6; // eax
  __int64 v7; // rdi
  void (*v8)(CMenuStaticToolbar *__hidden, HWND); // rsi
  __int64 v9; // rdi
  __int16 v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+42h] [rbp-46h]
  __int64 v13; // [rsp+4Ah] [rbp-3Eh]
  int v14; // [rsp+52h] [rbp-36h]
  __int16 v15; // [rsp+56h] [rbp-32h]

  CToolBand::SetSite(this, a2);
  v4 = (IUnknown *)*((_QWORD *)this + 36);
  if ( v4 && (*((_BYTE *)this + 336) & 1) != 0 && (*((_DWORD *)this + 76) & 0x10000) == 0 )
    IUnknown_SetSite(v4, a2);
  v5 = (HWND *)((char *)this + 176);
  IUnknown_GetWindow(a2, (HWND *)this + 22);
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  if ( (int)IUnknown_QueryServiceExec(a2, &SID_SMenuBandParent, &CLSID_MenuBand, 10LL, 0, 0LL, &v11) >= 0
    && !HIWORD(v12) )
  {
    *((_DWORD *)this + 84) |= 0x2000000u;
  }
  v6 = *((_DWORD *)this + 46);
  if ( v6 )
    IUnknown_QueryServiceExec(a2, &SID_SMenuPopup, &CGID_MENUDESKBAR, 5LL, v6, 0LL, 0LL);
  v7 = *((_QWORD *)this + 25);
  if ( v7 )
  {
    v8 = *(void (**)(CMenuStaticToolbar *__hidden, HWND))(*(_QWORD *)v7 + 200LL);
    if ( v8 == CMenuStaticToolbar::SetParent )
      CMenuStaticToolbar::SetParent(*((CMenuStaticToolbar **)this + 25), *v5);
    else
      ((void (__fastcall *)(_QWORD, HWND))v8)(*((_QWORD *)this + 25), *v5);
  }
  v9 = *((_QWORD *)this + 26);
  if ( v9 )
    (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v9 + 200LL))(v9, *v5);
  return 0LL;
}
