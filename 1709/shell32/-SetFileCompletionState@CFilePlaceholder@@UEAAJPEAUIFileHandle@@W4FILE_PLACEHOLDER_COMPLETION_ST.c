/*
 * XREFs of ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18037E5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037F380 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803D787C (-GetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEAUFILE_.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803D80E0 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::SetFileCompletionState(__int64 a1, __int64 a2, int a3)
{
  int FilePlaceholderInformationAndStates; // ebx
  enum PLACEHOLDER_STATES *v7; // r9
  HANDLE v8; // rsi
  unsigned int v9; // edi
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
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
      v12 = (_RTL_CRITICAL_SECTION *)(a1 + 64);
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
