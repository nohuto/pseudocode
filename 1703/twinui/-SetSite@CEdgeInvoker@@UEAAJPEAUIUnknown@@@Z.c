/*
 * XREFs of ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180026540
 * Callers:
 *     <none>
 * Callees:
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18000A780 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804B3A80 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

__int64 __fastcall CEdgeInvoker::SetSite(CEdgeInvoker *this, IUnknown *punkSite)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_spunkSite; // rbp
  char v5; // al
  bool v6; // di
  void (__fastcall *v_Initialize)(CEdgeInvoker *); // rax

  p_spunkSite = &this->_spunkSite;
  v5 = 1;
  v6 = !this->_spunkSite.ptr_ && punkSite;
  if ( punkSite || !p_spunkSite->ptr_ )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
      CEdgeInvoker::_KillHoverTimer(this);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(p_spunkSite, punkSite);
    if ( v6 )
    {
      v_Initialize = this->v_Initialize;
      if ( (char *)v_Initialize == (char *)CTaskbarInvoker::v_Initialize )
        CTaskbarInvoker::v_Initialize((CTaskbarInvoker *)this);
      else
        v_Initialize(this);
    }
  }
  return 0LL;
}
