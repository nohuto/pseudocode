/*
 * XREFs of ?AddRef@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@UIUnknown@@U2@U2@U2@@@UEAAKXZ @ 0x1801D2470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::AddRef(
        volatile signed __int32 *a1)
{
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1);
  return (unsigned int)_InterlockedIncrement(a1 + 2);
}
