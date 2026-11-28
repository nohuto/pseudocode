/*
 * XREFs of ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180558B90
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18054756C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805494B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180559690 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_ExecItem(CMenuSFToolbar *this, unsigned int a2)
{
  CMenuSFToolbar *v2; // rdi
  struct IBDATA *v5; // rax
  IBDATA *v6; // r14
  unsigned int v7; // ebp
  _QWORD *v8; // rax
  const ITEMIDLIST *v9; // rcx
  ITEMIDLIST *v10; // rax
  const struct _ITEMID_CHILD *v11; // rsi
  int v12; // edx
  struct tagSMDATA v14; // [rsp+40h] [rbp-58h] BYREF

  v2 = (CMenuSFToolbar *)((char *)this - 376);
  v5 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  v6 = v5;
  v7 = -2147467259;
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 120) & 8) == 0 && a2 != *((_DWORD *)v2 + 109) && a2 != *((_DWORD *)v2 + 134) )
    {
      v8 = (_QWORD *)*((_QWORD *)v5 + 3);
      v9 = v8 ? (const ITEMIDLIST *)*v8 : 0LL;
      v10 = ILCloneFirst(v9);
      v11 = (const struct _ITEMID_CHILD *)v10;
      if ( v10 )
      {
        v14.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this - 21);
        v14.dwMask = 1;
        v14.pidlItem = v10;
        CMenuSFToolbar::v_InvalidateItem(this, &v14, 0xA0u);
        v7 = CMenuSFToolbar::CallCB(v2, v11, 9u, 0LL, 0LL);
        if ( v7 == 1 )
        {
          if ( v2 )
            v12 = (_DWORD)this + 8;
          else
            v12 = 0;
          v7 = SHInvokeCommandWithFlagsAndSite(*(_QWORD *)(*((_QWORD *)this + 5) + 256LL), v12, *((_QWORD *)this - 20));
        }
        CoTaskMemFree(v11);
      }
    }
    IBDATA::Release(v6);
  }
  return v7;
}
