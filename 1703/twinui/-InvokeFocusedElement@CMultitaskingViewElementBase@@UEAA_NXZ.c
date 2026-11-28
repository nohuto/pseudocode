/*
 * XREFs of ?InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1803289C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::InvokeFocusedElement(CMultitaskingViewElementBase *this)
{
  IMultitaskingViewElement *ptr; // rcx
  __int64 result; // rax

  ptr = this->_spChildFocus.ptr_;
  if ( !ptr )
    return ((__int64 (__fastcall *)(CMultitaskingViewElementBase *))this->InvokeElement)(this);
  result = ((__int64 (__fastcall *)(IMultitaskingViewElement *))ptr->InvokeFocusedElement)(ptr);
  if ( !(_BYTE)result )
    return ((__int64 (__fastcall *)(CMultitaskingViewElementBase *))this->InvokeElement)(this);
  return result;
}
