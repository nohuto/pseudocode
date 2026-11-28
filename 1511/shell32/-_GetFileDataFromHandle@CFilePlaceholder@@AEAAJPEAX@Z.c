/*
 * XREFs of ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803EA104
 * Callers:
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x1803E8FA0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803E9680 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803E9860 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9D90 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803EA1D4 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1804591EC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 */

__int64 __fastcall CFilePlaceholder::_GetFileDataFromHandle(CFilePlaceholder *this, void *a2)
{
  signed int Error; // r10d
  __int16 dwFileAttributes; // r8
  DWORD nFileSizeLow; // eax
  FILETIME ftCreationTime; // rcx
  DWORD nFileSizeHigh; // edx
  FILETIME ftLastWriteTime; // rcx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF

  if ( GetFileInformationByHandle(a2, &FileInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    dwFileAttributes = FileInformation.dwFileAttributes;
    nFileSizeLow = FileInformation.nFileSizeLow;
    ftCreationTime = FileInformation.ftCreationTime;
    nFileSizeHigh = FileInformation.nFileSizeHigh;
    *((_DWORD *)this + 47) = FileInformation.dwFileAttributes;
    *((FILETIME *)this + 24) = ftCreationTime;
    *((_QWORD *)this + 25) = FileInformation.ftLastAccessTime;
    ftLastWriteTime = FileInformation.ftLastWriteTime;
    *((_DWORD *)this + 55) = nFileSizeLow;
    *((FILETIME *)this + 26) = ftLastWriteTime;
    *((_DWORD *)this + 54) = nFileSizeHigh;
    *((_DWORD *)this + 56) = (dwFileAttributes & 0x400) != 0 ? 0x80000015 : 0;
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (CFilePlaceholder *)((char *)this + 188),
      (const struct _WIN32_FIND_DATAW *)((char *)this + 144),
      (CFilePlaceholder *)((char *)this + 140),
      (enum PLACEHOLDER_STATES *)this + 47);
  }
  return (unsigned int)Error;
}
