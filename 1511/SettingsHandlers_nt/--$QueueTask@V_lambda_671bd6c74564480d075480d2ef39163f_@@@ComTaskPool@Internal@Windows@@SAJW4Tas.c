/*
 * XREFs of ??$QueueTask@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_671bd6c74564480d075480d2ef39163f_@@@Z @ 0x1801BC1B8
 * Callers:
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801BCE70 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C5B40 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_671bd6c74564480d075480d2ef39163f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_671bd6c74564480d075480d2ef39163f_@@@Z @ 0x1801BC070 (--$Make@V-$CTaskWrapper@V_lambda_671bd6c74564480d075480d2ef39163f_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_671bd6c74564480d075480d2ef39163f_>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_671bd6c74564480d075480d2ef39163f_>,_lambda_671bd6c74564480d075480d2ef39163f_ const &>(
         &v8,
         a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v6;
}
