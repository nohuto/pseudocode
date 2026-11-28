/*
 * XREFs of ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18037D4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001AFA4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037E6C8 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803D3D24 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1803D4938 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 */

__int64 __fastcall CFilePlaceholder::ClearPrimaryStream(CFilePlaceholder *this)
{
  signed int PlaceholderFile; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp-28h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  PlaceholderFile = *((_QWORD *)this + 12) == 0LL ? 0x80270110 : 0;
  if ( *((_QWORD *)this + 12) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v3 = *((_QWORD *)this + 12);
    hObject = 0LL;
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
    PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(v3, 0x40000000LL, 7LL);
    if ( PlaceholderFile >= 0 )
    {
      LODWORD(hObject) = *((_DWORD *)this + 31) & 0xFFFFFFF9;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
                          0LL,
                          0LL,
                          &hObject,
                          1LL);
      if ( PlaceholderFile >= 0 )
        PlaceholderFile = CFilePlaceholder::_RestoreLastModifiedDateAndUpdateInternalState(
                            (CFilePlaceholder *)((char *)this - 16),
                            0LL);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  return (unsigned int)PlaceholderFile;
}
