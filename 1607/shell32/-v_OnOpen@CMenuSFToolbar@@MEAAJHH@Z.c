/*
 * XREFs of ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x1805284F0
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18051714C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180518E94 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?v_OnOpen@CSFToolbar@@MEAAJHH@Z @ 0x18051AB40 (-v_OnOpen@CSFToolbar@@MEAAJHH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180522930 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_OnOpen(IUnknown *punk, unsigned int a2, int a3)
{
  __int64 v3; // r14
  unsigned int v6; // ebx
  struct IBDATA *v7; // rax
  IBDATA *v8; // rdi
  const ITEMIDLIST **v9; // rax
  const ITEMIDLIST *v10; // rcx
  const struct _ITEMID_CHILD *v11; // rax
  const struct _ITEMID_CHILD *v12; // rsi

  v3 = a3;
  v6 = -2147467259;
  v7 = CSFToolbar::_IDToPibData((CSFToolbar *)punk, a2, 0LL);
  v8 = v7;
  if ( v7 )
  {
    v9 = (const ITEMIDLIST **)*((_QWORD *)v7 + 3);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0LL;
    v11 = (const struct _ITEMID_CHILD *)ILCloneFirst(v10);
    v12 = v11;
    if ( v11 )
    {
      v6 = CMenuSFToolbar::CallCB((CMenuSFToolbar *)punk, v11, 0x45u, v3, 0LL);
      CoTaskMemFree(v12);
    }
    IBDATA::Release(v8);
    if ( v6 == 1 )
      return (unsigned int)CSFToolbar::v_OnOpen(punk, a2, v3);
  }
  return v6;
}
