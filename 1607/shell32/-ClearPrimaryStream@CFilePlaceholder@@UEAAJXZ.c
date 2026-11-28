/*
 * XREFs of ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180032334 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180080C30 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x18040EF34 (-SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z.c)
 *     ?_ClearChunkMap@CFilePlaceholder@@AEAAJXZ @ 0x18040F1C8 (-_ClearChunkMap@CFilePlaceholder@@AEAAJXZ.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F56C (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z @ 0x180460F44 (-CreateQosRecorder@@YAJPEBG0W4_ScenarioId@@PEAPEAUIQosRecorder@@@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::ClearPrimaryStream(CFilePlaceholder *this)
{
  int PlaceholderFile; // ebx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+40h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+48h] [rbp-28h] BYREF
  void *v7; // [rsp+50h] [rbp-20h] BYREF
  struct IQosRecorder *v8; // [rsp+58h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *((_QWORD *)this + 12) )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    CreateQosRecorder(*((_QWORD *)this + 12), 0LL, 51005LL, &v8);
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v6);
    v3 = *((_QWORD *)this + 12);
    v7 = 0LL;
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v3, 0x40000000LL, 7LL);
    if ( PlaceholderFile >= 0 )
    {
      v5 = *((_DWORD *)this + 31) & 0xFFFFFFF9;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          v7,
                          0LL,
                          &v5,
                          1LL);
      if ( PlaceholderFile >= 0 )
      {
        PlaceholderFile = CFilePlaceholder::_ClearChunkMap((CFilePlaceholder *)((char *)this - 16));
        if ( PlaceholderFile >= 0 )
          PlaceholderFile = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(
                              (CFilePlaceholder *)((char *)this - 16),
                              v7);
      }
    }
    SetScenarioQosResult(v8, PlaceholderFile, &SystemTimeAsFileTime);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v7);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2144927472;
  }
  return (unsigned int)PlaceholderFile;
}
