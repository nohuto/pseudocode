/*
 * XREFs of ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801927F8
 * Callers:
 *     ?Unregister@AgileRegistrationList@@QEAAJK@Z @ 0x18011B254 (-Unregister@AgileRegistrationList@@QEAAJK@Z.c)
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x18041D450 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
