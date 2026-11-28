/*
 * XREFs of ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18040B04C (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     _lambda_10be4feeeff633dec7cce82e678a77d0_::operator() @ 0x18040D2D0 (_lambda_10be4feeeff633dec7cce82e678a77d0_--operator().c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x18040DD50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x18040E9F0 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_STATE@@@Z @ 0x18040EBD0 (-SetFileCompletionState@CFilePlaceholder@@UEAAJPEAUIFileHandle@@W4FILE_PLACEHOLDER_COMPLETION_ST.c)
 *     ?_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z @ 0x18040F56C (-_RestoreLastModifiedDateAndUpdateInternalState@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1804647C0 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18005B4F0 (SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger @ 0x180463D60 (_anonymous_namespace_--FilePlaceholderInformationFileTimeToLargeInteger.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 *     _anonymous_namespace_::_DehydrateFileContents @ 0x180464AC8 (_anonymous_namespace_--_DehydrateFileContents.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::SetFilePlaceholderInformationAndStates(
        void *a1,
        LARGE_INTEGER *a2,
        _BYTE *a3,
        int a4)
{
  signed int Error; // r10d
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r8d
  signed int v13; // eax
  LARGE_INTEGER v14; // rdx
  signed int v15; // eax
  int v16; // eax
  signed int v17; // eax
  signed int v18; // eax
  bool InBuffer[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 FileInformation; // [rsp+48h] [rbp-21h] BYREF
  __int64 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+58h] [rbp-11h]
  __int64 v24; // [rsp+60h] [rbp-9h]
  __int64 v25; // [rsp+68h] [rbp-1h]
  int v26; // [rsp+70h] [rbp+7h]
  DWORD BytesReturned; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v28[3]; // [rsp+80h] [rbp+17h] BYREF

  Error = 0;
  if ( !a2 && !a3 )
    return (unsigned int)Error;
  FileInformation = 0LL;
  if ( !GetFileInformationByHandleEx(a1, FileAttributeTagInfo, &FileInformation, 8u) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  PlaceholderStatesFromFileAttributesAndReparsePointTag = SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                            FileInformation,
                                                            SHIDWORD(FileInformation));
  if ( a2 )
    v10 = anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(a2);
  else
    v10 = 0LL;
  v23 = 0LL;
  v22 = v10;
  if ( a2 )
    v11 = anonymous_namespace_::FilePlaceholderInformationFileTimeToLargeInteger(&a2[1]);
  else
    v11 = 0LL;
  v25 = 0LL;
  v24 = v11;
  v12 = a3 != 0LL ? FileInformation : 0;
  v26 = v12;
  if ( a3 )
  {
    if ( (*a3 & 2) != 0 || (*a3 & 4) == 0 )
    {
      Error = 0;
      v12 &= 0xFFFFEFF9;
      if ( (*a3 & 1) == 0 )
        v12 |= 0x1000u;
      if ( (*a3 & 4) == 0 )
        v12 |= 6u;
      if ( !v12 )
        v12 = 128;
      v26 = v12;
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
    if ( DeviceIoControl(a1, 0x900C4u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL) )
    {
      v12 = v26;
      Error = 0;
      goto LABEL_29;
    }
    v13 = ResultFromKnownLastError();
    v12 = v26;
    Error = v13;
  }
  if ( Error < 0 )
    return (unsigned int)Error;
LABEL_29:
  if ( !a2 || (v14 = a2[2], v14.QuadPart == -1) )
  {
LABEL_36:
    if ( Error < 0 )
      return (unsigned int)Error;
    goto LABEL_37;
  }
  if ( !SetFilePointerEx(a1, v14, 0LL, 0) )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( !SetEndOfFile(a1) )
  {
    v15 = ResultFromKnownLastError();
    v12 = v26;
    Error = v15;
    goto LABEL_36;
  }
  v12 = v26;
  Error = 0;
LABEL_37:
  if ( a3 )
    v16 = *(_DWORD *)a3;
  else
    LOBYTE(v16) = PlaceholderStatesFromFileAttributesAndReparsePointTag;
  if ( InBuffer[0]
    || a4 == 1 && (v16 & 2) == 0
    || (PlaceholderStatesFromFileAttributesAndReparsePointTag & 2) != 0 && (v16 & 2) == 0 )
  {
    if ( !a2 )
    {
      memset(v28, 0, sizeof(v28));
      if ( !GetFileInformationByHandleEx(a1, FileStandardInfo, v28, 0x18u) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
    }
    v17 = anonymous_namespace_::_DehydrateFileContents(a1);
    v12 = v26;
    Error = v17;
  }
  if ( Error >= 0 )
  {
    if ( a3
      && ((*(_DWORD *)a3 & 4) != 0) != (unsigned __int8)(PlaceholderStatesFromFileAttributesAndReparsePointTag & 4) >> 2 )
    {
      v18 = SetPlaceholderReparsePointByHandle(a1, (*(_DWORD *)a3 & 4) == 0, 0);
      v12 = v26;
      Error = v18;
    }
    if ( Error >= 0 && (v25 != -1 || v22 != -1 || v23 != -1 || v24 != -1 || v12) )
    {
      if ( SetFileInformationByHandle(a1, FileBasicInfo, &v22, 0x28u) )
        return 0;
      else
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)Error;
}
