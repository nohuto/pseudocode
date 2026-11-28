/*
 * XREFs of ?IsModified@CPropertyControlBase@@UEAAJPEAH@Z @ 0x180420010
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::IsModified(CPropertyControlBase *this, int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 8) + 224LL))((char *)this - 64);
  return 0LL;
}
