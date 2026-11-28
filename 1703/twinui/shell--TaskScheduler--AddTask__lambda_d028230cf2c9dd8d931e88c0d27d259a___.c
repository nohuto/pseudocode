/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180024B6C
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18002268C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180024C68 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--CSimpleRu.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180095EF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(
        const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *func)
{
  const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *v2; // rax
  CRunnableTask *v3; // rax
  CRunnableTask *v4; // rbx
  unsigned int v5; // edi
  unsigned int (__fastcall *Release)(IRunnableTask *); // rax

  v2 = (const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *)operator new(
                                                                                                  0x68uLL,
                                                                                                  &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = ((__int64 (__fastcall *)(IObjectArray *, CRunnableTask *, const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *, const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *, int))func->spListeners.ptr_->GetCount)(
           func->spListeners.ptr_,
           v4,
           func,
           func,
           0x10000000);
    Release = v4->Release;
    if ( (char *)Release == (char *)CRunnableTask::Release )
      CRunnableTask::Release(v4);
    else
      Release(v4);
  }
  return v5;
}
