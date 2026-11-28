/*
 * XREFs of ?RegisterDebuggingHotkey@OOBEExperienceManager@@AEAAJXZ @ 0x180451BD0
 * Callers:
 *     ?_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180452270 (-_OnViewEvent@OOBEExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_c65bf18cf5130940de594e984f3aaeb4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c65bf18cf5130940de594e984f3aaeb4_@@@Z @ 0x180451864 (--$WrapWithTask@V_lambda_c65bf18cf5130940de594e984f3aaeb4_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOBEExperienceManager::RegisterDebuggingHotkey(OOBEExperienceManager *this)
{
  __int64 v1; // rbx
  DWORD CurrentThreadId; // eax
  HRESULT v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  OOBEExperienceManager *v6; // [rsp+50h] [rbp+8h] BYREF
  char *v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = this;
  v1 = *Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c65bf18cf5130940de594e984f3aaeb4_>(&v7, &v6);
  CurrentThreadId = GetCurrentThreadId();
  v3 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v1, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v7);
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x132,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
