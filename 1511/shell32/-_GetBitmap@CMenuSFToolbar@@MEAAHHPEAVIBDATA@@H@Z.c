/*
 * XREFs of ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180556500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ @ 0x180543F04 (-GetScheduler@CMenuBandState@@QEAAPEAUIShellTaskScheduler@@XZ.c)
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180548E70 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x18055C3A8 (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 */

int __fastcall CMenuSFToolbar::_GetBitmap(CMenuSFToolbar *this, unsigned int a2, struct IBDATA *a3, int a4)
{
  struct IShellTaskScheduler *Scheduler; // r14
  struct _ITEMIDLIST_RELATIVE **v9; // rax
  int v10; // ecx
  CMenuBandState *v11; // rcx
  int v12; // edi
  void (*SecuritySet)(void *, unsigned int, unsigned int); // [rsp+20h] [rbp-E0h]
  int *v15; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+40h] [rbp-C0h] BYREF
  int iIconIndex; // [rsp+48h] [rbp-B8h] BYREF
  int v18; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszIconPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  Scheduler = 0LL;
  iIconIndex = -1;
  if ( !a3 || (*((_BYTE *)a3 + 16) & 1) != 0 || !*(_QWORD *)(*((_QWORD *)this + 52) + 272LL) )
    return -1;
  if ( (*((_BYTE *)this + 424) & 8) != 0 )
  {
    v9 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)a3 + 3);
    if ( v9 )
      v16 = *v9;
    else
      v16 = 0LL;
    if ( *((_DWORD *)this + 132) == -1
      && !(unsigned int)CMenuSFToolbar::CallCB(this, 0LL, 0x16u, (__int64)pszIconPath, (__int64)&iIconIndex) )
    {
      *((_DWORD *)this + 132) = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
    }
    iIconIndex = *((_DWORD *)this + 132);
    v18 = 0x20000000;
    if ( v16
      && (*(int (__fastcall **)(_QWORD, __int64, struct _ITEMIDLIST_RELATIVE **, int *))(**((_QWORD **)this + 27) + 72LL))(
           *((_QWORD *)this + 27),
           1LL,
           &v16,
           &v18) >= 0 )
    {
      v10 = iIconIndex;
      if ( (v18 & 0x20000000) != 0 )
        v10 = 3;
      iIconIndex = v10;
    }
    v11 = *(CMenuBandState **)(*((_QWORD *)this + 52) + 272LL);
    if ( v11 )
      Scheduler = CMenuBandState::GetScheduler(v11);
    if ( Scheduler )
    {
      v12 = AddIconTask(
              Scheduler,
              *((struct IShellFolder **)this + 27),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 26),
              v16,
              SecuritySet,
              *((void **)this + 30),
              a2,
              v15);
      ((void (__fastcall *)(struct IShellTaskScheduler *))Scheduler->lpVtbl->Release)(Scheduler);
      if ( v12 >= 0 )
        return iIconIndex;
    }
  }
  return CSFToolbar::_GetBitmap((struct IShellFolder **)this, a2, (struct ORDERITEM **)a3, a4);
}
