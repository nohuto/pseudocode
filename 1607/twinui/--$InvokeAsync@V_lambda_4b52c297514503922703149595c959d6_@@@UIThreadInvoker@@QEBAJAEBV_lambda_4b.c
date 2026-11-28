/*
 * XREFs of ??$InvokeAsync@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEBAJAEBV_lambda_4b52c297514503922703149595c959d6_@@@Z @ 0x1804C6FA8
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1804C7730 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEAA@AEBV_lambda_4b52c297514503922703149595c959d6_@@@Z @ 0x1804C7048 (--0-$InvokeHelper@V_lambda_4b52c297514503922703149595c959d6_@@@UIThreadInvoker@@QEAA@AEBV_lambda.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeAsync<_lambda_4b52c297514503922703149595c959d6_>(HWND *a1, __int64 a2)
{
  void *v4; // rax
  WPARAM v5; // rdi
  signed int Error; // ebx

  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = UIThreadInvoker::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>::InvokeHelper<_lambda_4b52c297514503922703149595c959d6_>(
           v4,
           a2);
  else
    v5 = 0LL;
  if ( v5 )
  {
    if ( PostMessageW(*a1, 0x402u, v5, 0LL) )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        (*(void (__fastcall **)(WPARAM, __int64))(*(_QWORD *)v5 + 8LL))(v5, 1LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Error;
}
