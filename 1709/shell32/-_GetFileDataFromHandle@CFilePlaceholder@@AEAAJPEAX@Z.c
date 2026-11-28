/*
 * XREFs of ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037F380
 * Callers:
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x18037D9B0 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18037E3B0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18037E5A0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x18037F110 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18037F454 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803D79BC (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 */

__int64 __fastcall CFilePlaceholder::_GetFileDataFromHandle(CFilePlaceholder *this, void *a2)
{
  signed int Error; // ebx
  __int16 dwFileAttributes; // r8
  FILETIME ftLastWriteTime; // rdx
  FILETIME ftCreationTime; // rcx
  DWORD nFileSizeLow; // eax
  FILETIME ftLastAccessTime; // rcx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF

  if ( GetFileInformationByHandle(a2, &FileInformation) )
  {
    Error = 0;
LABEL_4:
    dwFileAttributes = FileInformation.dwFileAttributes;
    ftLastWriteTime = FileInformation.ftLastWriteTime;
    ftCreationTime = FileInformation.ftCreationTime;
    nFileSizeLow = FileInformation.nFileSizeLow;
    *((_DWORD *)this + 51) = FileInformation.dwFileAttributes;
    *((FILETIME *)this + 26) = ftCreationTime;
    ftLastAccessTime = FileInformation.ftLastAccessTime;
    *((_DWORD *)this + 59) = nFileSizeLow;
    *((FILETIME *)this + 28) = ftLastWriteTime;
    ftLastWriteTime.dwLowDateTime = FileInformation.nFileSizeHigh;
    *((FILETIME *)this + 27) = ftLastAccessTime;
    *((_DWORD *)this + 58) = ftLastWriteTime.dwLowDateTime;
    *((_DWORD *)this + 60) = (dwFileAttributes & 0x400) != 0 ? 0x80000015 : 0;
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (CFilePlaceholder *)((char *)this + 204),
      (const struct _WIN32_FIND_DATAW *)((char *)this + 160),
      (CFilePlaceholder *)((char *)this + 156),
      (enum PLACEHOLDER_STATES *)this + 51);
    return (unsigned int)Error;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
  return (unsigned int)Error;
}
