/*
 * XREFs of _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_b53a559e5c641f492a721fc027d37a6d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B5E60 (-Run@-$CTaskWrapper@V_lambda_b53a559e5c641f492a721fc027d37a6d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0 (-SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z.c)
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ @ 0x18009AE70 (-GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z @ 0x18009AF60 (-SetBandId@CTaskWindow@@UEAAJW4ZBID@@@Z.c)
 *     ?_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z @ 0x1800BB254 (-_UpdateMinSizePreferences@CFrameApplicationPresentation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?SetPresentedWindow@CApplicationFrameWrapper@@UEAAJPEAUHWND__@@@Z @ 0x1800BDD60 (-SetPresentedWindow@CApplicationFrameWrapper@@UEAAJPEAUHWND__@@@Z.c)
 *     ??$QueueViewManagementTask@V_lambda_3835a7984e75d1bf2888b802f51d450a_@@@CIAMGlobals@@QEAAJV_lambda_3835a7984e75d1bf2888b802f51d450a_@@@Z @ 0x1800F4400 (--$QueueViewManagementTask@V_lambda_3835a7984e75d1bf2888b802f51d450a_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18029373C (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator()(__int64 *a1)
{
  bool v2; // bp
  __int64 (*v3)(void); // rax
  __int64 NativeWindow; // rax
  HWND v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  struct IUnknown *v8; // rcx
  __int64 (__fastcall *v9)(__int64, unsigned int); // rax
  CApplicationFrameWrapper *v10; // rcx
  __int64 (__fastcall *v11)(CApplicationFrameWrapper *__hidden, HWND); // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct IUnknown *v15; // rcx
  __int64 v16; // rdx
  void (__fastcall *v17)(__int64, __int64, int); // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h]

  v2 = (unsigned int)SHIsSameObject((struct IUnknown *)*a1, *(struct IUnknown **)(a1[1] + 56)) != 0;
  v3 = *(__int64 (**)(void))(*(_QWORD *)*a1 + 32LL);
  if ( (char *)v3 == (char *)CTaskWindow::GetNativeWindow )
    NativeWindow = CTaskWindow::GetNativeWindow((CTaskWindow *)*a1);
  else
    NativeWindow = v3();
  v5 = (HWND)NativeWindow;
  v6 = a1[1];
  if ( NativeWindow != *(_QWORD *)(v6 + 64) || !v2 )
  {
    if ( !IsWindowVisible(*(HWND *)(v6 + 80)) )
      ShowWindowAsync(*(HWND *)(a1[1] + 80), 4);
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v18 = a1[1];
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a1 + 32LL))(*a1);
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13LL,
        &WPP_56abf5285fad3925ef4a656512a03d75_Traceguids,
        v19,
        *(_DWORD *)(v18 + 40));
    }
    v7 = *(_QWORD *)(a1[1] + 56);
    v21 = v7;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1[1] + 56), *a1);
    *(_QWORD *)(a1[1] + 64) = v5;
    if ( (unsigned int)GetWindowBand(*(_QWORD *)(a1[1] + 80), &v20) )
    {
      v8 = (struct IUnknown *)*a1;
      v9 = *(__int64 (__fastcall **)(__int64, unsigned int))(*(_QWORD *)*a1 + 24LL);
      if ( v9 == CTaskWindow::SetBandId )
        CTaskWindow::SetBandId((__int64)v8, v20);
      else
        v9((__int64)v8, v20);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v10 = *(CApplicationFrameWrapper **)(a1[1] + 72);
    v11 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *__hidden, HWND))(*(_QWORD *)v10 + 48LL);
    if ( v11 == CApplicationFrameWrapper::SetPresentedWindow )
      CApplicationFrameWrapper::SetPresentedWindow(v10, v5);
    else
      v11(v10, v5);
    if ( v5 )
      CIAMGlobals::QueueViewManagementTask<_lambda_3835a7984e75d1bf2888b802f51d450a_>(v12, v5);
    CFrameApplicationPresentation::_UpdateMinSizePreferences(
      (CFrameApplicationPresentation *)a1[1],
      *(HWND *)(a1[1] + 64));
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v13 = a1[1];
    v14 = (unsigned int)(*(_DWORD *)(v13 + 148) != 0) + 4;
    v15 = (struct IUnknown *)*a1;
    v16 = *(_QWORD *)(v13 + 80);
    v17 = *(void (__fastcall **)(__int64, __int64, int))(*(_QWORD *)*a1 + 192LL);
    if ( v17 == CTaskWindow::SetPresentationState )
      CTaskWindow::SetPresentationState((__int64)v15, v16, v14);
    else
      v17((__int64)v15, v16, v14);
    if ( v7 && !v2 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 192LL))(v7, *(_QWORD *)(a1[1] + 80), 0LL);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
