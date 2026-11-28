/*
 * XREFs of _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180450590
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1804534D0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1804534D0.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801C8D38 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802F97A4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x180450C28 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x180453720 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180453F34 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x180454408 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(
        __int64 stage,
        unsigned int hr,
        IShellItem *psiLibrary,
        IShellItem *psiFolder,
        IShellItem *result,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // di
  HRESULT Owner; // ebx
  unsigned int v12; // edx
  const _GUID *v13; // r8
  CMessageDialogHelper *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // eax
  bool *pfUserConfirmed; // [rsp+20h] [rbp-10h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+30h] BYREF
  bool fUserConfirmed; // [rsp+68h] [rbp+38h] BYREF

  v6 = a6;
  v7 = 1;
  Owner = (int)psiLibrary;
  if ( hr == 1 )
  {
    if ( (int)psiLibrary >= 0 )
    {
      fUserConfirmed = 0;
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(stage + 16),
                (HWND__ **)&lock);
      if ( Owner < 0 )
        goto LABEL_12;
      Owner = CStorageLibraryUI::_ShowDialog(
                *(CStorageLibraryUI **)(stage + 8),
                (HWND__ *)lock.sync_,
                psiFolder,
                result,
                &fUserConfirmed);
      if ( Owner < 0 )
        goto LABEL_12;
      if ( fUserConfirmed )
      {
        lock.sync_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
        Owner = SHLoadLibraryFromItem(psiFolder, v12, v13, (void **)&lock.sync_);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, IShellItem *))&lock.sync_->DebugInfo[1].Type)(
                    lock.sync_,
                    result);
          if ( Owner >= 0 )
            Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&lock.sync_->DebugInfo[2].Flags)(lock.sync_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
      }
      if ( Owner < 0 || !fUserConfirmed )
LABEL_12:
        v7 = 0;
      LOBYTE(v6[1]._wpAsyncInfo) = v7;
    }
  }
  else if ( hr == 2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)(*(_QWORD *)(stage + 8) + 64LL),
      &lock);
    v14 = *(CMessageDialogHelper **)(*(_QWORD *)(stage + 8) + 104LL);
    if ( v14 )
      Owner = CMessageDialogHelper::CancelMessageDialog(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(
          Owner,
          hr,
          (unsigned int)psiLibrary,
          (unsigned int)psiFolder,
          pfUserConfirmed);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 16),
           hr,
           v16,
           v6);
}
