/*
 * XREFs of ?GetCoreApplicationViewForWindow@CallerIdentity@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180592038
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x1802CE3E0 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_3f6808404816212a0597dc6a88e0d3a5_@@@TaskScheduler@shell@@UEAAJXZ @ 0x1804CD940 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_3f6808404816212a0597dc6a88e0d3a5_@@@TaskSchedul.c)
 *     ?Run@?$CTaskWrapper@V_lambda_cda27e61a93913f810783a155b1f9306_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804F2220 (-Run@-$CTaskWrapper@V_lambda_cda27e61a93913f810783a155b1f9306_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreApplicationViewForWindow(
        CallerIdentity *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  DWORD WindowThreadProcessId; // esi
  signed int Error; // ebx
  __int64 v7; // rbx
  HWND dwProcessId; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, const struct _GUID *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  dwProcessId = a2;
  *(_QWORD *)&a3->Data1 = 0LL;
  WindowThreadProcessId = GetWindowThreadProcessId((HWND)this, (LPDWORD)&dwProcessId);
  if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Error = CoreQueryApplicationService(
              (unsigned int)dwProcessId,
              &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1,
              &GUID_17b0e613_942a_422d_904c_f90dc71a7dae,
              &v11);
    if ( Error >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      Error = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 72LL))(
                v7,
                WindowThreadProcessId,
                &v10);
      if ( Error >= 0 )
        Error = (**v10)(v10, &GUID_2e5500b6_66ad_467f_abb5_022a64283d88, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  return (unsigned int)Error;
}
