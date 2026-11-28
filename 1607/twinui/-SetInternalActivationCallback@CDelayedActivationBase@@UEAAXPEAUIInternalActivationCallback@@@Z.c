/*
 * XREFs of ?SetInternalActivationCallback@CDelayedActivationBase@@UEAAXPEAUIInternalActivationCallback@@@Z @ 0x1802BB470
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayedActivationBase::SetInternalActivationCallback(
        CDelayedActivationBase *this,
        struct IInternalActivationCallback *a2)
{
  __int64 v4; // rcx

  if ( *((struct IInternalActivationCallback **)this + 2) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IInternalActivationCallback *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
