/*
 * XREFs of ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180548EA8
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180542738 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x180546F20 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180549F80 (-_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054A120 (-_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18054A1C0 (-_OnFSNotifyRename@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x18054A2F0 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180554DB0 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805577B0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180557E00 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x1805495A0 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 */

__int64 __fastcall CSFToolbar::_GetButtonFromPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        struct TBBUTTONINFOW *a3,
        int *a4,
        const struct _ITEMID_CHILD **a5)
{
  _DWORD *v7; // rax
  int v8; // esi
  __int64 v9; // r12
  const struct _ITEMID_CHILD **v10; // rdi
  const struct _ITEMID_CHILD *v11; // r13
  int v12; // eax
  int v14; // eax
  signed int v15; // eax
  const struct _ITEMID_CHILD *Status; // [rsp+68h] [rbp+10h]

  Status = a2;
  if ( a5 )
    *a5 = 0LL;
  v7 = (_DWORD *)*((_QWORD *)this + 35);
  if ( !v7 )
    return 2147500037LL;
  v8 = *v7 - 1;
  v9 = v8;
  if ( v8 < 0 )
    return 2147500037LL;
  while ( 1 )
  {
    v10 = *(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * v9);
    v11 = *v10;
    if ( a2 == *v10 )
      break;
    if ( a2 && v11 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *))(**((_QWORD **)this + 27) + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              Status,
              v11);
      a2 = Status;
    }
    else
    {
      v12 = -2147467259;
    }
    if ( !v12 )
      break;
    --v8;
    if ( --v9 < 0 )
      return 2147500037LL;
  }
  if ( a4 )
    *a4 = v8;
  if ( a3 )
  {
    v14 = (*(__int64 (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 416LL))(this, (unsigned int)v8);
    v15 = CSFToolbar::_IndexToID(this, v14);
    if ( v15 == -1 || (a3->cbSize = 48, (unsigned int)SendMessageW(*((HWND *)this + 30), 0x43Fu, v15, (LPARAM)a3) == -1) )
      memset_0(a3, 0, sizeof(struct TBBUTTONINFOW));
  }
  if ( a5 )
    *a5 = *v10;
  return 0LL;
}
