/*
 * XREFs of ??_E?$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@UEAAPEAXI@Z @ 0x1801750E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_e06f31f306e1f92e5da87b2d7004ab51_>::`vector deleting destructor'(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // r10
  char v3; // di
  __int64 v5; // r10
  __int64 v6; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  v3 = (char)a2;
  if ( v2 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v2 + 60), a2) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  *(_DWORD *)(a1 + 36) = -1073741823;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (v3 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
