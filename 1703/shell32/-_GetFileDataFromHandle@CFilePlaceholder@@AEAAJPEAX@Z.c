/*
 * XREFs of ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037E600
 * Callers:
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18037DA30 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18037DF80 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18037E170 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18037E390 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037E6C8 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803D41EC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 */

__int64 __fastcall CFilePlaceholder::_GetFileDataFromHandle(CFilePlaceholder *this, void *a2)
{
  signed int Error; // r11d
  __int16 dwFileAttributes; // r8
  FILETIME ftLastWriteTime; // rdx
  DWORD nFileSizeLow; // eax
  FILETIME ftCreationTime; // rcx
  FILETIME ftLastAccessTime; // rcx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF

  if ( GetFileInformationByHandle(a2, &FileInformation) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    dwFileAttributes = FileInformation.dwFileAttributes;
    ftLastWriteTime = FileInformation.ftLastWriteTime;
    nFileSizeLow = FileInformation.nFileSizeLow;
    ftCreationTime = FileInformation.ftCreationTime;
    *((_DWORD *)this + 47) = FileInformation.dwFileAttributes;
    *((FILETIME *)this + 24) = ftCreationTime;
    ftLastAccessTime = FileInformation.ftLastAccessTime;
    *((_DWORD *)this + 55) = nFileSizeLow;
    *((FILETIME *)this + 26) = ftLastWriteTime;
    ftLastWriteTime.dwLowDateTime = FileInformation.nFileSizeHigh;
    *((FILETIME *)this + 25) = ftLastAccessTime;
    *((_DWORD *)this + 54) = ftLastWriteTime.dwLowDateTime;
    *((_DWORD *)this + 56) = (dwFileAttributes & 0x400) != 0 ? 0x80000015 : 0;
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (CFilePlaceholder *)((char *)this + 188),
      (const struct _WIN32_FIND_DATAW *)((char *)this + 144),
      (CFilePlaceholder *)((char *)this + 140),
      (enum PLACEHOLDER_STATES *)this + 47);
  }
  return (unsigned int)Error;
}
