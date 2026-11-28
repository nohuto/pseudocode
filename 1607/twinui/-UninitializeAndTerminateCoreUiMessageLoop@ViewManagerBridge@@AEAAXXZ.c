/*
 * XREFs of ?UninitializeAndTerminateCoreUiMessageLoop@ViewManagerBridge@@AEAAXXZ @ 0x18054887C
 * Callers:
 *     _lambda_fac38c699c8bb63e0b9dd6c10e48dd3a_::_lambda_invoker_cdecl_ @ 0x180546390 (_lambda_fac38c699c8bb63e0b9dd6c10e48dd3a_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewManagerBridge::UninitializeAndTerminateCoreUiMessageLoop(ViewManagerBridge *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 280LL))(
    *((_QWORD *)this + 10),
    *((_QWORD *)this + 16));
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 72LL))(v2, (char *)this + 16);
  v5 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12))(
           *((_QWORD *)this + 12),
           &GUID_6fcecfed_9cb3_47cc_8b3a_e08908965d08,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, ViewManagerBridge *))(*(_QWORD *)v5 + 80LL))(v5, this);
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 64LL))(v5, (char *)this + 8);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 232LL))(*((_QWORD *)this + 10));
  v4 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
