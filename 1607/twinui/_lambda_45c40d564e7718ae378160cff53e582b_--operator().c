/*
 * XREFs of _lambda_45c40d564e7718ae378160cff53e582b_::operator() @ 0x180126FC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180126FB0 (-Run@-$CTaskWrapper@V_lambda_45c40d564e7718ae378160cff53e582b_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@XZ @ 0x1801268A0 (-v_GetDesiredNavigationLevel@UAPViewWrapper@@EEAA-AW4NavigationLevel@ViewManagerInterop@Desktop@.c)
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z @ 0x180127110 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBGPEAUHWND__@@W4HOSTED_APP_CHANGED@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
PCWSTR __fastcall lambda_45c40d564e7718ae378160cff53e582b_::operator()(__int64 *a1)
{
  PCWSTR result; // rax
  __int64 v3; // rbx
  PCWSTR v4; // rsi
  int v5; // edx
  int v6; // edx
  __int64 (*v7)(void); // rax
  int DesiredNavigationLevel; // eax
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, PCWSTR, __int64, __int64); // rax
  __int64 v11; // r8
  __int64 v12; // r8
  void (__fastcall *v13)(__int64, PCWSTR, __int64, _QWORD); // rax

  result = (PCWSTR)*a1;
  v3 = *(_QWORD *)(*(_QWORD *)(*a1 + 136) + 400LL);
  if ( !v3 )
    goto LABEL_10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  result = WindowsGetStringRawBuffer(*(HSTRING *)(*a1 + 120), 0LL);
  v4 = result;
  v5 = *((_DWORD *)a1 + 6);
  if ( !v5 )
  {
    v12 = a1[2];
    v13 = *(void (__fastcall **)(__int64, PCWSTR, __int64, _QWORD))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v13 == (char *)CPlaybackManager::ApplicationChanged )
      CPlaybackManager::ApplicationChanged(v3, v4, v12, 0LL);
    else
      v13(v3, v4, v12, 0LL);
    goto LABEL_5;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 1LL;
LABEL_8:
    v10 = *(__int64 (__fastcall **)(__int64, PCWSTR, __int64, __int64))(*(_QWORD *)v3 + 24LL);
    v11 = a1[2];
    if ( (char *)v10 == (char *)CPlaybackManager::ApplicationChanged )
      result = (PCWSTR)CPlaybackManager::ApplicationChanged(v3, v4, v11, v9);
    else
      result = (PCWSTR)v10(v3, v4, v11, v9);
    goto LABEL_10;
  }
  if ( v6 == 1 )
  {
LABEL_5:
    v7 = *(__int64 (**)(void))(*(_QWORD *)*a1 + 128LL);
    if ( (char *)v7 == (char *)UAPViewWrapper::v_GetDesiredNavigationLevel )
      DesiredNavigationLevel = UAPViewWrapper::v_GetDesiredNavigationLevel(*a1);
    else
      DesiredNavigationLevel = v7();
    v9 = (unsigned int)((unsigned int)(DesiredNavigationLevel - 4) > 1) + 2;
    goto LABEL_8;
  }
LABEL_10:
  if ( v3 )
    return (PCWSTR)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return result;
}
