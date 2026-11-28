/*
 * XREFs of ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18040F0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::_DuplicateHandle @ 0x18040F3DC (_anonymous_namespace_--_DuplicateHandle.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F49C (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMATION@@W4PLACEHOLDER_STATES@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A0090 (-CreateFileChunkMap@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBUFILE_PLACEHOLDER_INFORMAT.c)
 */

__int64 __fastcall CFilePlaceholder::UpdatePlaceholderInformationAndGetChunkMap(
        CFilePlaceholder *this,
        struct IFileHandle *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  enum PLACEHOLDER_STATES v5; // ebp
  int FileDataFromHandle; // ebx
  void **v10; // [rsp+28h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp-48h] BYREF
  HANDLE hSourceHandle; // [rsp+38h] [rbp-40h] BYREF
  HANDLE TargetHandle; // [rsp+40h] [rbp-38h] BYREF

  v5 = (int)a3;
  if ( *((_QWORD *)this + 11) )
  {
    FileDataFromHandle = (*(__int64 (__fastcall **)(struct IFileHandle *, HANDLE *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           &hSourceHandle);
    if ( FileDataFromHandle >= 0 )
    {
      TargetHandle = 0LL;
      FileDataFromHandle = anonymous_namespace_::_DuplicateHandle(hSourceHandle, &TargetHandle);
      (*(void (__fastcall **)(struct IFileHandle *))(*(_QWORD *)a2 + 32LL))(a2);
      if ( FileDataFromHandle >= 0 )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v11);
        FileDataFromHandle = CFilePlaceholder::_GetFileDataFromHandle(
                               (CFilePlaceholder *)((char *)this - 24),
                               TargetHandle);
        if ( FileDataFromHandle >= 0 )
          FileDataFromHandle = Windows::Internal::FilePlaceholderHelper::CreateFileChunkMap(
                                 *((Windows::Internal::FilePlaceholderHelper **)this + 11),
                                 (const unsigned __int16 *)this + 60,
                                 (const struct FILE_PLACEHOLDER_INFORMATION *)*((unsigned int *)this + 29),
                                 v5,
                                 a4,
                                 v10);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
      }
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TargetHandle);
    }
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)FileDataFromHandle;
}
