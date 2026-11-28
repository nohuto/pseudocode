/*
 * XREFs of ?Freeze@CDragVisual@@UEAAXXZ @ 0x180491710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisual::Freeze(CDragVisual *this)
{
  IAppLayout *ptr; // rcx

  ptr = this->_spAppLayout.ptr_;
  if ( ptr )
    ((void (__fastcall *)(IAppLayout *))ptr->ContainsApp)(ptr);
}
