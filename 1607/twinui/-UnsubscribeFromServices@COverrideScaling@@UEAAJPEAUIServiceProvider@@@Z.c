/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x180452C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  if ( *((_DWORD *)this + 26) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 32LL))(*((_QWORD *)this + 12));
  return 0LL;
}
