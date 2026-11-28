/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1804AA470
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ @ 0x180499030 (-GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ.c)
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18049E3E0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A7B9C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x1804AF6B0 (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 */

unsigned int __fastcall CMenuSFToolbar::_GetBitmap(CMenuSFToolbar *this, unsigned int a2, struct IBDATA *a3, int a4)
{
  struct _ITEMIDLIST_RELATIVE **v8; // rax
  int v9; // eax
  int v10; // eax
  CMenuBandState *v11; // rcx
  struct IShellTaskScheduler *v12; // rsi
  int v13; // ebx
  void (*v15)(void *, unsigned int, unsigned int); // [rsp+20h] [rbp-E0h]
  int *v16; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
    return -1;
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v8 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v8 )
      v17 = *v8;
    else
      v17 = 0LL;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    v9 = *((_DWORD *)this + 132);
    v19 = 0x20000000;
    iIconIndex = v9;
    if ( v17
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v17,
           &v19) >= 0 )
    {
      v10 = iIconIndex;
      if ( (v19 & 0x20000000) != 0 )
        v10 = 3;
      iIconIndex = v10;
    }
    v11 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
    v12 = v11 ? CMenuBandState::GetScheduler(v11) : 0LL;
    if ( v12 )
    {
      v13 = AddIconTask(
              v12,
              *((struct IShellFolder **)this + 27),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 26),
              v17,
              v15,
              *((void **)this + 30),
              a2,
              v16);
      ((void (__fastcall *)(struct IShellTaskScheduler *))v12->lpVtbl->Release)(v12);
      if ( v13 >= 0 )
        return iIconIndex;
    }
  }
  return CSFToolbar::_GetBitmap((struct IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
