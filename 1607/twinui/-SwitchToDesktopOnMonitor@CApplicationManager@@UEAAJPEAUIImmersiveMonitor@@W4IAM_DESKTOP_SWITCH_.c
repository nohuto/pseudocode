/*
 * XREFs of ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E1D0
 * Callers:
 *     ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z @ 0x18000E3B0 (-SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694 (--$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     _lambda_9f5e0378c1f80d1f3850aec2e7057c94_::__lambda_9f5e0378c1f80d1f3850aec2e7057c94_ @ 0x18000A7DC (_lambda_9f5e0378c1f80d1f3850aec2e7057c94_--__lambda_9f5e0378c1f80d1f3850aec2e7057c94_.c)
 *     ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ @ 0x18000E480 (-_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ.c)
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ @ 0x18000E4F0 (-_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x18003D574 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ?Release@?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@UEAAKXZ @ 0x18003D5D0 (-Release@-$CRefCountedObject@V-$CAutoHandle@PEAX@@@@UEAAKXZ.c)
 *     ?IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ @ 0x180060A30 (-IsCalledOnIAMThread@CIAMGlobals@@QEBA_NXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::SwitchToDesktopOnMonitor(int **a1, __int64 a2, int a3)
{
  CIAMGlobals *v6; // rcx
  int Error; // ebx
  HANDLE *v8; // rdi
  bool IsCalledOnIAMThread; // al
  __int64 v10; // rdx
  bool v11; // r15
  unsigned int v12; // esi
  char *v13; // rax
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD)); // rax
  HANDLE Event; // rax
  int v17; // ebx
  void (__fastcall *v18)(HANDLE *); // rax
  char v20; // [rsp+30h] [rbp-30h] BYREF
  int **v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  bool v23; // [rsp+48h] [rbp-18h]
  HANDLE *v24; // [rsp+50h] [rbp-10h] BYREF
  int v25; // [rsp+58h] [rbp-8h]
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF

  Error = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch((CApplicationManager *)a1);
  if ( Error < 0 )
    return (unsigned int)Error;
  v8 = 0LL;
  IsCalledOnIAMThread = CIAMGlobals::IsCalledOnIAMThread(v6);
  v11 = IsCalledOnIAMThread;
  v12 = 3;
  if ( (a3 & 4) != 0 )
    goto LABEL_14;
  if ( IsCalledOnIAMThread )
  {
    Error = CApplicationManager::_ActivateIamSpecialWindow((CApplicationManager *)(a1 - 15));
LABEL_14:
    if ( Error >= 0 )
    {
      v26 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v26);
      v21 = a1 - 15;
      v22 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v22);
      v23 = v11;
      v24 = v8;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v24);
      v25 = a3;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v17 = CDelayIAMOperations::AddOperation<_lambda_9f5e0378c1f80d1f3850aec2e7057c94_>(a1[75], (__int64)&v21, v12);
      ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      if ( v17 )
      {
        Error = 0;
        if ( v8 )
          WaitForSingleObjectEx(v8[1], 0x1388u, 0);
      }
      else
      {
        Error = -2147467259;
      }
      lambda_9f5e0378c1f80d1f3850aec2e7057c94_::__lambda_9f5e0378c1f80d1f3850aec2e7057c94_((__int64)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    goto LABEL_19;
  }
  v13 = (char *)CreateRefCountedObj<CAutoHandle<void *>>(&v26);
  if ( &v20 != v13 )
  {
    v8 = *(HANDLE **)v13;
    *(_QWORD *)v13 = 0LL;
  }
  v14 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v15 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)CRefCountedObject<CAutoHandle<void *>>::Release )
      CRefCountedObject<CAutoHandle<void *>>::Release(v14, CRefCountedObject<CAutoHandle<void *>>::Release);
    else
      v15(v14, CRefCountedObject<CAutoHandle<void *>>::Release);
  }
  if ( v8 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8[1] = Event;
    if ( Event )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    if ( Error >= 0 )
    {
      v12 = 4;
      goto LABEL_14;
    }
  }
  else
  {
    Error = -2147024882;
  }
LABEL_19:
  if ( v8 )
  {
    v18 = (void (__fastcall *)(HANDLE *))*((_QWORD *)*v8 + 2);
    if ( (char *)v18 == (char *)CRefCountedObject<CAutoHandle<void *>>::Release )
      CRefCountedObject<CAutoHandle<void *>>::Release(v8, v10);
    else
      v18(v8);
  }
  return (unsigned int)Error;
}
