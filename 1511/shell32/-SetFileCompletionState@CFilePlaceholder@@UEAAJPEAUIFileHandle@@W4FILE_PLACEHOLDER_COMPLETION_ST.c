/*
 * XREFs of ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803E9860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002EE1C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803EA104 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804590A4 (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180459324 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::SetFileCompletionState(__int64 a1, __int64 a2, int a3)
{
  int FilePlaceholderInformationAndStates; // edi
  enum PLACEHOLDER_STATES *v7; // r9
  HANDLE v8; // rsi
  unsigned int v9; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-60h] BYREF
  HANDLE hFile; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-50h] BYREF

  FilePlaceholderInformationAndStates = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)a2 + 24LL))(
                                          a2,
                                          &hFile);
  if ( FilePlaceholderInformationAndStates >= 0 )
  {
    v8 = hFile;
    FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                            hFile,
                                            v14,
                                            (struct FILE_PLACEHOLDER_INFORMATION *)&SecuritySet,
                                            v7);
    if ( FilePlaceholderInformationAndStates >= 0 )
    {
      if ( a3 )
        v9 = SecuritySet | 7;
      else
        v9 = SecuritySet & 0xFFFFFFF9;
      SecuritySet = v9;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 48), &v12);
      FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                              v8,
                                              0LL,
                                              &SecuritySet,
                                              v9 == 0);
      if ( FilePlaceholderInformationAndStates >= 0 )
        FilePlaceholderInformationAndStates = CFilePlaceholder::_GetFileDataFromHandle(
                                                (CFilePlaceholder *)(a1 - 24),
                                                v8);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2);
  }
  return (unsigned int)FilePlaceholderInformationAndStates;
}
