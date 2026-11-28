/*
 * XREFs of ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x1803D67E0
 * Callers:
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_45139b4bf3b6a5576662502842247364___ @ 0x1803D60D8 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_45.c)
 *     Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionWithCallbackOutput__lambda_f26b0417c056da45118334f612bd905b___ @ 0x1803D61F0 (Windows--Internal--FilePlaceholderHelper--FilePlaceholderSyncActionWithCallbackOutput__lambda_f2.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1803D6CC4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180082DA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::BeginOperation(CNestableFilePlaceholderCallback *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  unsigned int Error; // ebx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v5 = v1;
  Error = 0;
  *((_BYTE *)this + 120) = 0;
  *(_QWORD *)((char *)this + 124) = 0LL;
  *((_DWORD *)this + 33) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 17);
  if ( !ResetEvent(*((HANDLE *)this + 14)) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return Error;
}
