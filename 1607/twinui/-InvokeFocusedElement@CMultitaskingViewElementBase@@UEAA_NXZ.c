/*
 * XREFs of ?InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800123E0
 * Callers:
 *     ?InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800123E0 (-InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 * Callees:
 *     ?InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ @ 0x1800123E0 (-InvokeFocusedElement@CMultitaskingViewElementBase@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CMultitaskingViewElementBase::InvokeFocusedElement(CMultitaskingViewElementBase *this)
{
  CMultitaskingViewElementBase *v2; // rcx
  bool (__fastcall *v3)(CMultitaskingViewElementBase *__hidden); // rax
  bool result; // al

  v2 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 20);
  if ( !v2 )
    return (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 312LL))(this);
  v3 = *(bool (__fastcall **)(CMultitaskingViewElementBase *__hidden))(*(_QWORD *)v2 + 320LL);
  result = v3 == CMultitaskingViewElementBase::InvokeFocusedElement
         ? CMultitaskingViewElementBase::InvokeFocusedElement(v2)
         : ((__int64 (*)(void))v3)();
  if ( !result )
    return (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 312LL))(this);
  return result;
}
