/*
 * XREFs of ??$QueueTask@V_lambda_86b3531221be1403ce7c65ece33c0093_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_86b3531221be1403ce7c65ece33c0093_@@@Z @ 0x1803081EC
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x18030FB60 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_86b3531221be1403ce7c65ece33c0093_@@@?$CTaskWrapper@V_lambda_86b3531221be1403ce7c65ece33c0093_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_86b3531221be1403ce7c65ece33c0093_@@@Z @ 0x1803068EC (--$-0V_lambda_86b3531221be1403ce7c65ece33c0093_@@@-$CTaskWrapper@V_lambda_86b3531221be1403ce7c65.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_86b3531221be1403ce7c65ece33c0093_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  char *v6; // rbx
  void *v7; // rax
  unsigned __int32 v8; // ebx
  char *v10; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v6 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_86b3531221be1403ce7c65ece33c0093_>::CTaskWrapper<_lambda_86b3531221be1403ce7c65ece33c0093_>(
                   (__int64)v7,
                   a4);
  v10 = v6;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, (__int64)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
