/*
 * XREFs of ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18034D7F8
 * Callers:
 *     ?CancelSwipe@AppBarInvoker@@UEAAJXZ @ 0x18034D600 (-CancelSwipe@AppBarInvoker@@UEAAJXZ.c)
 *     ?CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18034D670 (-CommitSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18034D6D0 (-ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 *     ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18034DBF0 (-InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18034DDA0 (-StartSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitializeScheduler@AppBarInvoker@@AEAAJXZ @ 0x18034DA58 (-InitializeScheduler@AppBarInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall AppBarInvoker::FireEvent(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  _DWORD *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+48h] BYREF

  if ( !*(_QWORD *)(a1 + 64) )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v6 = AppBarInvoker::InitializeScheduler((AppBarInvoker *)a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14F,
        (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
  }
  if ( a2 == 1 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           &IID_IImmersiveApplicationManager,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, *(_QWORD *)(a1 + 64), 1LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  v20 = 0LL;
  v9 = *(_QWORD *)(a1 + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
          v9,
          0LL,
          &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
          &v20);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 350LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
      (const char *)v12);
    goto LABEL_23;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 32LL))(v20, &v18);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 353LL;
    goto LABEL_22;
  }
  v15 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15 )
  {
    v16 = v18;
    v15[11] = 0;
    v15[12] = 0;
    *((_QWORD *)v15 + 7) = 0LL;
    v15[16] = 0;
    *(_QWORD *)v15 = &CAppBarTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v15 + 1) = &CAppBarTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v15 + 2) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_4ae24233cea6a441cc02de3eff5329e2_>::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v15 + 3) = &shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v15 + 4) = &shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>::`vftable'{for `ITestRunnableTask'};
    v15[10] = 1;
    *((_QWORD *)v15 + 9) = v16;
    v15[20] = a2;
    v15[21] = a3;
  }
  else
  {
    v15 = 0LL;
  }
  if ( !v15 )
  {
    v11 = -2147024882;
    v13 = 356LL;
    v12 = 2147942414LL;
    goto LABEL_22;
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 8LL))(v15);
  v17 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, void *, __int64, int))(**(_QWORD **)(a1 + 40) + 24LL))(
          *(_QWORD *)(a1 + 40),
          v15,
          &TOID_EdgeGestureCallbacks,
          v18,
          0x10000000);
  v11 = v17;
  if ( v17 >= 0 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 16LL))(v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x168,
    (__int64)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp",
    (const char *)(unsigned int)v17);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 16LL))(v15);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v11;
}
