/*
 * XREFs of ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z @ 0x18053F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_c82e80b7a6759365815fdf8a597352b8_@@@ComTaskPool@Internal@Windows@@V_lambda_c82e80b7a6759365815fdf8a597352b8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c82e80b7a6759365815fdf8a597352b8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c82e80b7a6759365815fdf8a597352b8_@@@Z @ 0x18053EE94 (--$Make@V-$CTaskWrapper@V_lambda_c82e80b7a6759365815fdf8a597352b8_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall OneShotTimer::Start(CDCompAbstractThumbnail **this, DWORD a2, struct ITimerCallback *a3)
{
  CDCompAbstractThumbnail **v3; // rsi
  char **v6; // rax
  char *v7; // rbx
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  HRESULT v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct ITimerCallback *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  char *v15; // [rsp+68h] [rbp+20h] BYREF

  v3 = this + 2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 2);
  v13 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
  v13 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
  v6 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c82e80b7a6759365815fdf8a597352b8_>,_lambda_c82e80b7a6759365815fdf8a597352b8_>(
                  &v14,
                  &v13);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v14;
  v15 = v7;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = Windows::Internal::ComTaskPool::RunTask(2u, 0, CurrentThreadId, a2, (__int64)v7, v3);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v15);
  if ( v13 )
    (*(void (__fastcall **)(struct ITimerCallback *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v10);
  if ( a3 )
    (*(void (__fastcall **)(struct ITimerCallback *))(*(_QWORD *)a3 + 16LL))(a3);
  return (unsigned int)v10;
}
