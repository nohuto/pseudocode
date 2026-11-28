/*
 * XREFs of ?BeginOperation@CNestableFilePlaceholderCallback@@UEAAJXZ @ 0x18040DC20
 * Callers:
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_f26b0417c056da45118334f612bd905b_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_f26b0417c056da45118334f612bd905b_@@@Z @ 0x18040CCF0 (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_f26b0417c056da45118334f612bd905b_@@@File.c)
 *     ??$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_45139b4bf3b6a5576662502842247364_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KPEAPEAUIFilePlaceholderOperationOutput@@AEBV_lambda_45139b4bf3b6a5576662502842247364_@@@Z @ 0x180462B58 (--$FilePlaceholderSyncActionWithCallbackOutput@V_lambda_45139b4bf3b6a5576662502842247364_@@@File.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x1804632D4 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::BeginOperation(CNestableFilePlaceholderCallback *this)
{
  unsigned int Error; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v4);
  Error = 0;
  *((_BYTE *)this + 104) = 0;
  *(_QWORD *)((char *)this + 108) = 0LL;
  *((_DWORD *)this + 29) = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 15);
  if ( !ResetEvent(*((HANDLE *)this + 12)) )
    Error = ResultFromKnownLastError();
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return Error;
}
