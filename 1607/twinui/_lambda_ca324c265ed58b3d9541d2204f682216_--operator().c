/*
 * XREFs of _lambda_ca324c265ed58b3d9541d2204f682216_::operator() @ 0x1800B4234
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAJJ@Z @ 0x1800B4160 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_ca324c265ed58b3d9541d2204f682216_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@Z @ 0x1800B3C20 (--$WrapWithTask@V_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3D84 (-InternalRelease@-$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x1800BB730 (-GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?GetSystemVisualFadeTime@CApplicationFrameWrapper@@UEAAJPEAK@Z @ 0x1800BDC70 (-GetSystemVisualFadeTime@CApplicationFrameWrapper@@UEAAJPEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017BA0C (-InternalRelease@-$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_ca324c265ed58b3d9541d2204f682216_::operator()(volatile signed __int64 **a1)
{
  CFrameApplicationPresentation *v2; // rbx
  __int64 (__fastcall *v3)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **); // rax
  int Frame; // eax
  __int64 (__fastcall *v5)(CApplicationFrameWrapper *__hidden, unsigned int *); // rax
  volatile signed __int64 *v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  DWORD v9; // edi
  __int64 v10; // rbx
  DWORD CurrentThreadId; // eax
  volatile int *v12; // rdx
  CApplicationFrameWrapper *v14; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+30h] BYREF
  volatile signed __int64 *v16; // [rsp+80h] [rbp+38h] BYREF
  __int64 v17; // [rsp+88h] [rbp+40h] BYREF

  v15 = 0;
  v14 = 0LL;
  v2 = (CFrameApplicationPresentation *)*((_QWORD *)*a1 + 14);
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v14);
  v3 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v2 + 104LL);
  if ( v3 == CFrameApplicationPresentation::GetFrame )
    Frame = CFrameApplicationPresentation::GetFrame(v2, &v14);
  else
    Frame = v3(v2, &v14);
  if ( Frame >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, unsigned int *))(*(_QWORD *)v14 + 168LL);
    if ( v5 == CApplicationFrameWrapper::GetSystemVisualFadeTime )
      CApplicationFrameWrapper::GetSystemVisualFadeTime(v14, &v15);
    else
      v5(v14, &v15);
  }
  v6 = *a1;
  v16 = v6;
  if ( v6 )
  {
    v7 = *((_QWORD *)v6 + 7);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != 0x7FFFFFFF )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(v6 + 7, v7 + 1, v7);
        if ( v8 != v7 )
          continue;
      }
      goto LABEL_15;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v7 + 16));
  }
LABEL_15:
  v9 = v15;
  v10 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d555ae02e1c7470ab08a3ee8bfae7ebd_>(&v17);
  CurrentThreadId = GetCurrentThreadId();
  LODWORD(v10) = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, v9, v10, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v16, v12);
  if ( (int)v10 < 0 )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    *((_BYTE *)*a1 + 121) = 0;
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(&v14);
  return 0LL;
}
