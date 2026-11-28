/*
 * XREFs of ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x18031798C
 * Callers:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18030DAF0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@ComTaskPool@Internal@Windows@@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@Z @ 0x180316F70 (--$Make@V-$CTaskWrapper@V_lambda_f47ad47b62d942f5de9cfe9718c6e311_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall CAuthenticationManager::Authenticate(CAuthenticationManager *this)
{
  unsigned int v2; // edi
  char **v3; // rax
  char *v4; // rbx
  __int64 v5; // rcx
  unsigned __int32 v6; // ebx
  CAuthenticationManager *v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  CAuthenticationManager *v10; // [rsp+60h] [rbp+30h] BYREF
  char *v11; // [rsp+68h] [rbp+38h] BYREF

  *((_DWORD *)this + 15) = 1;
  v10 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v8 = this;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  v2 = *((_DWORD *)this + 14);
  v3 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f47ad47b62d942f5de9cfe9718c6e311_>,_lambda_f47ad47b62d942f5de9cfe9718c6e311_>(
                  &v9,
                  &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v9;
  v11 = v4;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v2, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v6;
}
