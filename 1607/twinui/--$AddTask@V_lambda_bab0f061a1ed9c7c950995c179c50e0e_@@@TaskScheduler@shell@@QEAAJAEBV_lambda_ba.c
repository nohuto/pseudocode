/*
 * XREFs of ??$AddTask@V_lambda_bab0f061a1ed9c7c950995c179c50e0e_@@@TaskScheduler@shell@@QEAAJAEBV_lambda_bab0f061a1ed9c7c950995c179c50e0e_@@@Z @ 0x1804C8D04
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_bab0f061a1ed9c7c950995c179c50e0e_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[5] = 1LL;
    *((_DWORD *)v4 + 12) = 0;
    v4[7] = 0LL;
    *((_DWORD *)v4 + 16) = 0;
    *v4 = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_bab0f061a1ed9c7c950995c179c50e0e_>::`vftable'{for `IRunnableTask'};
    v4[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
    v4[2] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
    v4[3] = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
    v4[4] = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
    v4[9] = *a2;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
           *(_QWORD *)(a1 + 16),
           v5,
           a1,
           a1,
           0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
