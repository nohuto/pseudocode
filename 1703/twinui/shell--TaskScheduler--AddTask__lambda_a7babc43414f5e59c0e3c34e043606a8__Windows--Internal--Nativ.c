/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1804A3070
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x1804A56E0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1804A3488 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 param,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *func,
        const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_a7babc43414f5e59c0e3c34e043606a8> *a3,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *a4)
{
  const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_a7babc43414f5e59c0e3c34e043606a8> *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx

  v6 = (const CTransportControlsManager::SwitchToCurrentMediaApp::__l8::<lambda_a7babc43414f5e59c0e3c34e043606a8> *)operator new(0x1A0uLL, &std::nothrow);
  if ( v6 )
  {
    shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_a7babc43414f5e59c0e3c34e043606a8__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
      v6,
      a4);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
           *(_QWORD *)(param + 16),
           v8,
           param,
           param,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
