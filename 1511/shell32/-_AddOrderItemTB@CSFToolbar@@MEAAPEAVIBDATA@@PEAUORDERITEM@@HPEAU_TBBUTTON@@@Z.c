/*
 * XREFs of ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180547830
 * Callers:
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x180555DA0 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18054756C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x180549008 (-_GetCommandID@CSFToolbar@@IEAAHXZ.c)
 */

struct IBDATA *__fastcall CSFToolbar::_AddOrderItemTB(
        CSFToolbar *this,
        const struct _ITEMID_CHILD **a2,
        int a3,
        struct _TBBUTTON *a4)
{
  const struct _ITEMID_CHILD *v5; // r15
  const struct _ITEMID_CHILD **v7; // rdi
  BOOL v8; // r12d
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  struct _TBBUTTON *v11; // rdi
  int CommandID; // [rsp+30h] [rbp-D0h]
  BOOL v15; // [rsp+38h] [rbp-C8h] BYREF
  BYTE v16[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  BYTE v18[4]; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+4Ch] [rbp-B4h]
  __int64 v21; // [rsp+54h] [rbp-ACh]
  __int64 v22; // [rsp+5Ch] [rbp-A4h]
  int v23; // [rsp+64h] [rbp-9Ch]
  _BYTE v24[528]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszStr1[264]; // [rsp+280h] [rbp+180h] BYREF

  v5 = (const struct _ITEMID_CHILD *)a2;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v5 = *a2;
    v7 = a2;
  }
  else
  {
    v7 = 0LL;
  }
  (*(void (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*(_QWORD *)this + 296LL))(
    this,
    v5,
    v24,
    260LL);
  v8 = 0;
  CommandID = CSFToolbar::_GetCommandID(this);
  if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD *, BYTE *, BYTE *, BOOL *, int *))(*(_QWORD *)this + 336LL))(
          this,
          v5,
          v16,
          v18,
          &v15,
          &v17) )
    v8 = !v15;
  v9 = (*(__int64 (__fastcall **)(CSFToolbar *, const struct _ITEMID_CHILD **))(*(_QWORD *)this + 112LL))(this, v7);
  v10 = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    v11 = (struct _TBBUTTON *)&v19;
    *(_DWORD *)(v9 + 12) = v15;
    *(_DWORD *)(v9 + 16) &= ~1u;
    v19 = 0;
    *(_DWORD *)(v9 + 16) |= v8;
    v20 = 0LL;
    v21 = 0LL;
    if ( a4 )
      v11 = a4;
    v22 = 0LL;
    v23 = 0;
    if ( v8 || v17 == -1 )
      v11->iBitmap = -1;
    else
      v11->iBitmap = v17;
    v11->idCommand = CommandID;
    v11->fsState = v18[0];
    v11->fsStyle = v16[0];
    v11->iString = (INT_PTR)v24;
    v11->dwData = v9;
    if ( !IsAppThemed()
      && (*(unsigned int (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 288LL))(this)
      && DisplayNameOfW(*((CControlPanelCategoryFolder **)this + 27), v5, 32769LL, pszStr1, 0x104u) >= 0
      && !StrCmpICW(pszStr1, L"Window Switcher.lnk") )
    {
      v11->fsState = 8;
    }
    if ( (*((_DWORD *)this + 92) & 0x5000) == 0x1000 )
      v11->fsStyle |= 0x10u;
    if ( v11->idCommand != -1 )
    {
      if ( SendMessageW(*((HWND *)this + 30), 0x443u, a3, (LPARAM)v11) )
      {
        _InterlockedIncrement(v10 + 2);
      }
      else
      {
        IBDATA::Release((IBDATA *)v10);
        return 0LL;
      }
    }
  }
  return (struct IBDATA *)v10;
}
