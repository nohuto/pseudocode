/*
 * XREFs of ?Freeze@CDragVisual@@UEAAXXZ @ 0x180457EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDragVisual::Freeze(CDragVisual *this)
{
  IImmersiveApplication *ptr; // rcx

  ptr = this->_spApp.ptr_;
  if ( ptr )
    ((void (__fastcall *)(IImmersiveApplication *))ptr->ContainsStronglyNamedWindow)(ptr);
}
