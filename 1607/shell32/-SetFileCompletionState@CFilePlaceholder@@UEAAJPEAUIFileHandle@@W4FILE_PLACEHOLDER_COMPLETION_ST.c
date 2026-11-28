/*
 * XREFs of ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18040EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F49C (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x180463FAC (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::SetFileCompletionState(__int64 a1, __int64 a2, int a3)
{
  int FilePlaceholderInformationAndStates; // ebx
  enum PLACEHOLDER_STATES *v7; // r9
  HANDLE v8; // rdi
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+20h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+28h] [rbp-50h] BYREF
  HANDLE hFile; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-40h] BYREF

  FilePlaceholderInformationAndStates = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)a2 + 24LL))(
                                          a2,
                                          &hFile);
  if ( FilePlaceholderInformationAndStates >= 0 )
  {
    v8 = hFile;
    FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStates(
                                            hFile,
                                            v14,
                                            (struct FILE_PLACEHOLDER_INFORMATION *)&v11,
                                            v7);
    if ( FilePlaceholderInformationAndStates >= 0 )
    {
      if ( a3 )
        v9 = v11 | 7;
      else
        v9 = v11 & 0xFFFFFFF9;
      v11 = v9;
      Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 48), &v12);
      FilePlaceholderInformationAndStates = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                                              v8,
                                              0LL,
                                              &v11,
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
