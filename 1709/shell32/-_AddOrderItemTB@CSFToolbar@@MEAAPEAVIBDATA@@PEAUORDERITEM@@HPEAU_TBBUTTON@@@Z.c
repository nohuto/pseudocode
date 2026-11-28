/*
 * XREFs of ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18049CF40
 * Callers:
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9A94 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9B88 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1804A9C30 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049CCE4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x18049E54C (-_GetCommandID@CSFToolbar@@IEAAHXZ.c)
 */

struct IBDATA *__fastcall CSFToolbar::_AddOrderItemTB(
        CSFToolbar *this,
        const struct _ITEMID_CHILD **a2,
        int a3,
        struct _TBBUTTON *a4)
{
  WPARAM v4; // r13
  const struct _ITEMID_CHILD *v6; // r14
  const struct _ITEMID_CHILD **v8; // rbx
  BOOL v9; // r15d
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdi
  int v12; // ecx
  struct _TBBUTTON *v13; // rbx
  int CommandID; // [rsp+40h] [rbp-C0h]
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  BYTE v18[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[40]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v21[528]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszStr1[264]; // [rsp+290h] [rbp+190h] BYREF

  v4 = a3;
  v6 = (const struct _ITEMID_CHILD *)a2;
  if ( (unsigned __int64)a2 >= 0x10000 )
  {
    v6 = *a2;
    v8 = a2;
  }
  else
  {
    v8 = 0LL;
  }
  (*(void (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*(_QWORD *)this + 296LL))(
    this,
    v6,
    v21,
    260LL);
  CommandID = CSFToolbar::_GetCommandID(this);
  v9 = 0;
  if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD *, BYTE *, BYTE *, int *, int *))(*(_QWORD *)this + 336LL))(
          this,
          v6,
          v19,
          v18,
          &v16,
          &v17) )
    v9 = (v16 & 1) == 0;
  v10 = (*(__int64 (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD **))(*(_QWORD *)this + 112LL))(this, v8);
  v11 = (volatile signed __int32 *)v10;
  if ( v10 )
  {
    v12 = v16;
    *(_DWORD *)(v10 + 16) &= ~1u;
    *(_DWORD *)(v10 + 16) |= v9;
    *(_DWORD *)(v10 + 12) = v12;
    memset_0(v20, 0, 0x20uLL);
    v13 = (struct _TBBUTTON *)v20;
    if ( a4 )
      v13 = a4;
    if ( v9 || v17 == -1 )
      v13->iBitmap = -1;
    else
      v13->iBitmap = v17;
    v13->idCommand = CommandID;
    v13->fsState = v18[0];
    v13->fsStyle = v19[0];
    v13->iString = (INT_PTR)v21;
    v13->dwData = (DWORD_PTR)v11;
    if ( !IsAppThemed()
      && (*(unsigned int (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 288LL))(this)
      && DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 27), v6, 32769LL, pszStr1, 0x104u) >= 0
      && !StrCmpICW(pszStr1, L"Window Switcher.lnk") )
    {
      v13->fsState = 8;
    }
    if ( (*((_DWORD *)this + 92) & 0x5000) == 0x1000 )
      v13->fsStyle |= 0x10u;
    if ( v13->idCommand != -1 )
    {
      if ( SendMessageW(*((HWND *)this + 30), 0x443u, v4, (LPARAM)v13) )
      {
        _InterlockedIncrement(v11 + 2);
      }
      else
      {
        IBDATA::Release((IBDATA *)v11);
        return 0LL;
      }
    }
  }
  return (struct IBDATA *)v11;
}
