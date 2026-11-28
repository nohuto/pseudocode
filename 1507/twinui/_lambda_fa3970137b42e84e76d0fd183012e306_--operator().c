/*
 * XREFs of _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1804BAF40 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@.c)
 * Callees:
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18002111C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1803770D0 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1804BA850 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z @ 0x1804BB000 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NII@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804BB354 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x1804BB71C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_fa3970137b42e84e76d0fd183012e306_::operator()(
        __int64 a1,
        int a2,
        signed int a3,
        struct IShellItem *a4,
        struct IShellItem *a5,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // si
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
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock((_RTL_CRITICAL_SECTION **)&v18);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(Owner, a2, a3, (unsigned int)a4);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 16, a2, v16, (__int64 *)v6);
}
