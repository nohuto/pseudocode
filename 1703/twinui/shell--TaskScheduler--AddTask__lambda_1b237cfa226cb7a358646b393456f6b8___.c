/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2DE0
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800D23C0 (-QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4Multitask.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x180095EF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800D2EE0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___--CSimpleRu.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___(
        const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *func)
{
  const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *v2; // rax
  CRunnableTask *v3; // rax
  CRunnableTask *v4; // rbx
  unsigned int v5; // edi
  __int64 (__fastcall *Release)(CRunnableTask *); // rax

  v2 = (const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *)operator new(0x58uLL, &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v5 = ((__int64 (__fastcall *)(CMarshaledInterface::CMarshalStream *, CRunnableTask *, const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *, const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *, int))func[1].spMTVTaskCallbackMarshaled._spMarshal.ptr_->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>)(
           func[1].spMTVTaskCallbackMarshaled._spMarshal.ptr_,
           v4,
           func,
           func,
           0x10000000);
    Release = (__int64 (__fastcall *)(CRunnableTask *))v4->Release;
    if ( Release == CRunnableTask::Release )
      CRunnableTask::Release(v4);
    else
      Release(v4);
  }
  return v5;
}
