/*
 * XREFs of ??$AddTask@V_lambda_b22d6920e0fe95528284ade49c006c33_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_b22d6920e0fe95528284ade49c006c33_@@@Z @ 0x18056EC1C
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1805714BC (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask<_lambda_b22d6920e0fe95528284ade49c006c33_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _OWORD *a4)
{
  char *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // edi

  v7 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 5) = 1LL;
    *((_DWORD *)v7 + 12) = 0;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_DWORD *)v7 + 16) = 0;
    *(_QWORD *)v7 = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_b22d6920e0fe95528284ade49c006c33_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v7 + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v7 + 2) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v7 + 3) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v7 + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
    *(_OWORD *)(v7 + 72) = *a4;
    *((_QWORD *)v7 + 12) = a3[1];
    *((_QWORD *)v7 + 13) = a3[2];
    v9 = *a3;
    *a3 = 0LL;
    a3[2] = 0LL;
    a3[1] = 0LL;
    v8[11] = v9;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, int))(**(_QWORD **)(a1 + 16) + 24LL))(
            *(_QWORD *)(a1 + 16),
            v8,
            a1,
            a1,
            0x10000000);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
