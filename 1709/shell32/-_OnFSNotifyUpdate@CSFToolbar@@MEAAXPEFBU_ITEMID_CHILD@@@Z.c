/*
 * XREFs of ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x18049F6E0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049CCE4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18049E414 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18049E980 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyUpdate(CSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  struct IBDATA *v3; // rax
  IBDATA *v4; // rdi
  int v5; // eax
  struct _ITEMID_CHILD *v6; // [rsp+30h] [rbp-D0h] BYREF
  struct TBBUTTONINFOW lParam; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v8[264]; // [rsp+70h] [rbp-90h] BYREF

  lParam.dwMask = 32;
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, &lParam, 0LL, &v6) >= 0 )
  {
    if ( DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 27), v6, 0LL, v8, 0x104u) >= 0 )
    {
      lParam.dwMask |= 2u;
      lParam.pszText = v8;
    }
    v3 = CSFToolbar::_IDToPibData(this, lParam.idCommand, 0LL);
    v4 = v3;
    if ( v3 )
    {
      v5 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD, struct IBDATA *, _QWORD))(*(_QWORD *)this + 312LL))(
             this,
             (unsigned int)lParam.idCommand,
             v3,
             0LL);
      if ( v5 >= 0 )
      {
        lParam.dwMask |= 1u;
        lParam.iImage = v5;
      }
      IBDATA::Release(v4);
    }
    if ( lParam.dwMask )
      SendMessageW(*((HWND *)this + 30), 0x440u, lParam.idCommand, (LPARAM)&lParam);
  }
}
