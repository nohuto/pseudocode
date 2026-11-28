/*
 * XREFs of ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180459324
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803E5740 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     sub_1803E7E04 @ 0x1803E7E04 (sub_1803E7E04.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803E8900 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803E9680 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x1803E9860 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803EA1D4 (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1804596F4 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?FilePlaceholderInformationFileTimeToLargeInteger@?A0x70ea5e2e@@YA?AT_LARGE_INTEGER@@AEBU_FILETIME@@@Z @ 0x180458FAC (-FilePlaceholderInformationFileTimeToLargeInteger@-A0x70ea5e2e@@YA-AT_LARGE_INTEGER@@AEBU_FILETI.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180459244 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 *     ?_DehydrateFileContents@?A0x70ea5e2e@@YAJPEAX_J@Z @ 0x180459A18 (-_DehydrateFileContents@-A0x70ea5e2e@@YAJPEAX_J@Z.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
        void *a1,
        _QWORD *a2,
        _BYTE *a3,
        int a4)
{
  signed int Error; // r10d
  const struct _FILETIME *v9; // rdx
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // r14
  __int64 v11; // r8
  signed int v12; // eax
  LARGE_INTEGER v13; // rdx
  signed int v14; // eax
  int v15; // eax
  void *v16; // rdx
  signed int v17; // eax
  signed int v18; // eax
  bool InBuffer[8]; // [rsp+40h] [rbp-29h] BYREF
  DWORD BytesReturned[2]; // [rsp+48h] [rbp-21h] BYREF
  unsigned int FileInformation; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v23; // [rsp+54h] [rbp-15h]
  __int64 v24; // [rsp+58h] [rbp-11h] BYREF
  __int64 v25; // [rsp+60h] [rbp-9h]
  __int64 v26; // [rsp+68h] [rbp-1h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  unsigned int v28; // [rsp+78h] [rbp+Fh]
  __int64 v29; // [rsp+80h] [rbp+17h] BYREF
  void *v30; // [rsp+88h] [rbp+1Fh]
  __int64 v31; // [rsp+90h] [rbp+27h]

  Error = 0;
  if ( !a2 && !a3 )
    return (unsigned int)Error;
  FileInformation = 0;
  v23 = 0;
  if ( !GetFileInformationByHandleEx(a1, FileAttributeTagInfo, &FileInformation, 8u) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                            (Windows::Internal::FilePlaceholderHelper *)FileInformation,
                                                            v23);
  if ( a2 )
    *(union _LARGE_INTEGER *)BytesReturned = `anonymous namespace'::FilePlaceholderInformationFileTimeToLargeInteger(
                                               (_anonymous_namespace_ *)a2,
                                               v9);
  else
    *(_QWORD *)BytesReturned = 0LL;
  v25 = 0LL;
  v24 = *(_QWORD *)BytesReturned;
  if ( a2 )
    *(union _LARGE_INTEGER *)BytesReturned = `anonymous namespace'::FilePlaceholderInformationFileTimeToLargeInteger(
                                               (_anonymous_namespace_ *)(a2 + 1),
                                               v9);
  else
    *(_QWORD *)BytesReturned = 0LL;
  v27 = 0LL;
  v26 = *(_QWORD *)BytesReturned;
  v11 = a3 != 0LL ? FileInformation : 0;
  v28 = a3 != 0LL ? FileInformation : 0;
  if ( a3 )
  {
    if ( (*a3 & 2) != 0 || (*a3 & 4) == 0 )
    {
      Error = 0;
      v11 = (unsigned int)v11 & 0xFFFFEFF9;
      if ( (*a3 & 1) == 0 )
        LODWORD(v11) = v11 | 0x1000;
      if ( (*a3 & 4) == 0 )
        v11 = (unsigned int)v11 | 6;
      if ( !(_DWORD)v11 )
        v11 = 128LL;
      v28 = v11;
    }
    else
    {
      Error = -2147418113;
    }
  }
  InBuffer[0] = 0;
  if ( Error < 0 )
    return (unsigned int)Error;
  if ( a3
    && ((*(_DWORD *)a3 & 2) != 0) != (unsigned __int8)(PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) >> 1 )
  {
    InBuffer[0] = (*(_DWORD *)a3 & 2) == 0;
    if ( DeviceIoControl(a1, 0x900C4u, InBuffer, 1u, 0LL, 0, BytesReturned, 0LL) )
    {
      v11 = v28;
      Error = 0;
      goto LABEL_29;
    }
    v12 = ResultFromKnownLastError();
    v11 = v28;
    Error = v12;
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_29:
  if ( !a2 || (v13 = (LARGE_INTEGER)a2[2], v13.QuadPart == -1) )
  {
LABEL_36:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_37;
  }
  if ( !SetFilePointerEx(a1, v13, 0LL, 0) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !SetEndOfFile(a1) )
  {
    v14 = ResultFromKnownLastError();
    v11 = v28;
    Error = v14;
    goto LABEL_36;
  }
  v11 = v28;
  Error = 0;
LABEL_37:
  if ( a3 )
    v15 = *(_DWORD *)a3;
  else
    LOBYTE(v15) = PlaceholderStatesFromFileAttributesAndReparsePointTag;
  if ( InBuffer[0]
    || a4 == 1 && (v15 & 2) == 0
    || (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) != 0 && (v15 & 2) == 0 )
  {
    if ( a2 )
    {
      v16 = (void *)a2[2];
    }
    else
    {
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      if ( !GetFileInformationByHandleEx(a1, FileStandardInfo, &v29, 0x18u) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v16 = v30;
    }
    v17 = `anonymous namespace'::_DehydrateFileContents(a1, v16, v11);
    LODWORD(v11) = v28;
    Error = v17;
  }
  if ( Error >= 0 )
  {
    if ( a3
      && ((*(_DWORD *)a3 & 4) != 0) != (unsigned __int8)(PlaceholderStatesFromFileAttributesAndReparsePointTag & 4) >> 2 )
    {
      v18 = SetPlaceholderReparsePointByHandle(a1);
      LODWORD(v11) = v28;
      Error = v18;
    }
    if ( Error >= 0 && (v27 != -1 || v24 != -1 || v25 != -1 || v26 != -1 || (_DWORD)v11) )
    {
      if ( SetFileInformationByHandle(a1, FileBasicInfo, &v24, 0x28u) )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
