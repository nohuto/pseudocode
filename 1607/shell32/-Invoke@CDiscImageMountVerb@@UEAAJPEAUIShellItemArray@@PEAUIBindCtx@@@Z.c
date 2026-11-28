/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803BC610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z @ 0x180263D10 (-SetViewState@CItemSetOperations@@UEAAJPEAUIViewStateInfo@@@Z.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18038471C (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x1803BB7E4 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1803BC694 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  IUnknown **v5; // rbx
  int v6; // edi
  unsigned int v7; // esi

  CItemSetOperations::SetViewState(this - 10, a2);
  v5 = this - 14;
  v6 = 0;
  v7 = 0;
  if ( (unsigned int)CExecuteCommandBase::_SelectionCount((CExecuteCommandBase *)v5) )
  {
    while ( v6 >= 0 )
    {
      v6 = CDiscImageMountVerb::CheckSmartScreen(v5, v7++);
      if ( v7 >= (unsigned int)CExecuteCommandBase::_SelectionCount((CExecuteCommandBase *)v5) )
      {
        if ( v6 < 0 )
          return 0LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    CDiscImageMountVerb::InvokeCommand((CDiscImageMountVerb *)v5, (struct IShellItemArray *)a2);
  }
  return 0LL;
}
