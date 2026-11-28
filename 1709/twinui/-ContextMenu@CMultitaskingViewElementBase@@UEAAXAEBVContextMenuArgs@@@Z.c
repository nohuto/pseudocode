/*
 * XREFs of ?ContextMenu@CMultitaskingViewElementBase@@UEAAXAEBVContextMenuArgs@@@Z @ 0x1802FB4D0
 * Callers:
 *     ?ContextMenu@CSwitchItemElement@@MEAAXAEBVContextMenuArgs@@@Z @ 0x1802FADF0 (-ContextMenu@CSwitchItemElement@@MEAAXAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewElementBase::ContextMenu(
        CMultitaskingViewElementBase *this,
        const ContextMenuArgs *args)
{
  void (__fastcall *v2)(IMultitaskingViewElement *); // rax
  IMultitaskingViewElement *ptr; // r8

  if ( LODWORD(args->m_lParam) == -1 )
    ptr = this->_spChildFocus.ptr_;
  else
    ptr = this->_pointerTracking.spPointerOverElement.ptr_;
  if ( ptr )
    v2(ptr);
  else
    ((void (__fastcall *)(CMultitaskingViewElementBase *))this->v_ContextMenu)(this);
}
