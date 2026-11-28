/*
 * XREFs of ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180549F80
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x180557670 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18051BCA0 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180548EA8 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyAdd(
        struct _DPA **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int a4)
{
  char v5; // bp
  int ButtonFromPidl; // eax
  int v9; // r13d
  int v10; // r15d
  LPITEMIDLIST v11; // r14
  int v12; // ebp
  int v13; // eax

  v5 = a3;
  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, 0LL, 0LL, 0LL);
  v9 = ButtonFromPidl;
  v10 = v5 & 1;
  if ( (v5 & 1) == 0 && ButtonFromPidl >= 0 )
    goto LABEL_25;
  v11 = a2 ? ILCloneFirst((LPCITEMIDLIST)a2) : 0LL;
  if ( (v5 & 1) != 0 || !(*((unsigned int (__fastcall **)(struct _DPA **, LPITEMIDLIST))*this + 43))(this, v11) )
  {
    v12 = v5 & 2;
    if ( v12 )
      a4 = (*((__int64 (__fastcall **)(struct _DPA **))*this + 44))(this);
    if ( !v10 )
    {
      v13 = *((_DWORD *)this + 92);
      if ( (v13 & 0x200) != 0 )
      {
        a4 = *((_DWORD *)this + 65);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( ((_BYTE)this[33] & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( v12 )
      {
        *((_DWORD *)this + 92) = v13 | 0x400;
      }
      *((_DWORD *)this + 92) |= 0x110000u;
    }
    (*((void (__fastcall **)(struct _DPA **, LPITEMIDLIST, _QWORD, _QWORD))*this + 10))(this, v11, a3, a4);
    if ( !v10 )
      OrderList_Reorder(this[35]);
    if ( ((_DWORD)this[46] & 0x200) != 0 )
    {
      (*((void (__fastcall **)(struct _DPA **, _QWORD, _QWORD))*this + 46))(this, a4, 0LL);
      *((_DWORD *)this + 92) &= ~0x200u;
    }
  }
  else
  {
    CoTaskMemFree(v11);
  }
  if ( v9 >= 0 )
LABEL_25:
    (*((void (__fastcall **)(struct _DPA **, const struct _ITEMID_CHILD *))*this + 30))(this, a2);
}
