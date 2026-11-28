/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1803E75A8
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1803E4E6C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ??_G?$InvokeHelper@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E5330 (--_G-$InvokeHelper@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_E?$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E5380 (--_E-$InvokeHelper@V_lambda_eeb5d5ca1df2cdf820c0031b23f102e6_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_G?$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x1803E53D0 (--_G-$InvokeHelper@V_lambda_f1683427075adefef509ffef4b7d33cc_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E5BEC (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x1803E7540 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}
