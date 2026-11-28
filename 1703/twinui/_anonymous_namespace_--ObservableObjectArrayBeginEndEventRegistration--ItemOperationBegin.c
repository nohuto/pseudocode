/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ItemOperationBegin @ 0x18032AC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::ItemOperationBegin(
        IObservableObjectArray *pSource,
        __int64 operation,
        IObservableItem *pItem)
{
  IObservableObjectArray_vtbl *v3; // rcx

  v3 = pSource[2].__vftable;
  if ( v3 )
    (*((void (__fastcall **)(IObservableObjectArray_vtbl *, __int64, IObservableItem *))v3->QueryInterface + 3))(
      v3,
      operation,
      pItem);
}
