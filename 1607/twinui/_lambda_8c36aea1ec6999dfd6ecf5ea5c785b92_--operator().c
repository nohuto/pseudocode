/*
 * XREFs of _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180520E1C
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x180523DF0 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1802D01C0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1804065A0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x180521710 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z @ 0x1805240FC (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180524830 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x180524D2C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(
        __int64 a1,
        int a2,
        signed int a3,
        struct IShellItem *a4,
        struct IShellItem *a5,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // di
  int Owner; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  CMessageDialogHelper *v14; // rcx
  int v15; // eax
  int v16; // eax
  HWND v18; // [rsp+60h] [rbp+30h] BYREF
  bool v19; // [rsp+68h] [rbp+38h] BYREF

  v6 = a6;
  v7 = 1;
  Owner = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      v19 = 0;
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 16), &v18);
      if ( Owner < 0 )
        goto LABEL_12;
      Owner = CStorageLibraryUI::_ShowDialog(*(CStorageLibraryUI **)(a1 + 8), v18, a4, a5, &v19);
      if ( Owner < 0 )
        goto LABEL_12;
      if ( v19 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Owner = SHLoadLibraryFromItem(a4, v12, v13, &v18);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(HWND, struct IShellItem *))(*(_QWORD *)v18 + 48LL))(v18, a5);
          if ( Owner >= 0 )
            Owner = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v18 + 136LL))(v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
      if ( Owner < 0 || !v19 )
LABEL_12:
        v7 = 0;
      *((_BYTE *)v6 + 16) = v7;
    }
  }
  else if ( a2 == 2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(*(_QWORD *)(a1 + 8) + 64LL, (__int64)&v18);
    v14 = *(CMessageDialogHelper **)(*(_QWORD *)(a1 + 8) + 104LL);
    if ( v14 )
      Owner = CMessageDialogHelper::CancelMessageDialog(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v18);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(Owner, a2, a3, (unsigned int)a4);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 16, a2, v16, (__int64 *)v6);
}
