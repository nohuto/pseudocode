/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x180028824
 * Callers:
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x180026ADC (RtlStringCchPrintfW.c)
 *     BasepSetKernelIntegrityLabel @ 0x180029004 (BasepSetKernelIntegrityLabel.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x180029180 (BasepBuildPackageSecurityDescriptor.c)
 *     BasepOpenBaseObjectDirectory @ 0x180074C7C (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180074E14 (BasepOpenLowBoxRootDirectory.c)
 *     BasepCreateLowBoxSymbolicLinks @ 0x180074F28 (BasepCreateLowBoxSymbolicLinks.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x180078530 (BasepOpenShadowRpcControlDirectory.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8)
{
  __int64 v9; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int v15; // ebx
  PVOID v16; // rdi
  ACL *v17; // rsi
  int v18; // ebx
  ULONG v19; // edx
  int *v20; // rdx
  int v21; // ecx
  int v22; // r8d
  ULONG v23; // esi
  ULONG v24; // edi
  ULONG v25; // ebx
  PULONG v26; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE DirectoryHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v36; // [rsp+90h] [rbp-70h] BYREF
  HANDLE SourceHandle; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v38; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Ace; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v41; // [rsp+C0h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+100h] [rbp+0h] BYREF
  __int64 v44; // [rsp+108h] [rbp+8h]
  PHANDLE FileHandle; // [rsp+110h] [rbp+10h]
  HANDLE *v46; // [rsp+118h] [rbp+18h]
  HANDLE *v47; // [rsp+120h] [rbp+20h]
  _BYTE v48[32]; // [rsp+128h] [rbp+28h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  _UNICODE_STRING DestinationString; // [rsp+150h] [rbp+50h] BYREF
  _UNICODE_STRING v51; // [rsp+160h] [rbp+60h] BYREF
  _UNICODE_STRING v52; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v53[32]; // [rsp+180h] [rbp+80h] BYREF
  PVOID P; // [rsp+1A0h] [rbp+A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v56[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v57; // [rsp+1C4h] [rbp+C4h]
  WCHAR v58[256]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR SourceString[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR v60[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR Buffer[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v9 = a7;
  FileHandle = a8;
  v46 = a3;
  v47 = a4;
  v44 = a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  memset_0(v48, 0, 0x28uLL);
  memset_0(v58, 0, sizeof(v58));
  v36 = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  DirectoryHandle = 0LL;
  ShadowDirectoryHandle = 0LL;
  memset_0(v53, 0, 0x28uLL);
  v56[1] = 1048578;
  *a3 = 0LL;
  SourceHandle = 0LL;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  v31 = 0;
  v56[0] = 4;
  *(_DWORD *)&v38.Length = 0;
  v38.Buffer = 0LL;
  *(_DWORD *)&v41.Length = 0;
  v41.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  UnicodeString.Buffer = 0LL;
  v56[2] = 8;
  v57 = 1048580LL;
  *a4 = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v31, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
  if ( !Heap )
  {
    v15 = -1073741801;
LABEL_32:
    if ( Acl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( Handle )
      NtClose(Handle);
    if ( v36 )
      NtClose(v36);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( v38.Buffer != v60 )
      RtlFreeUnicodeString(&v38);
    RtlFreeUnicodeString(&v41);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v15 < 0 )
    {
      if ( DirectoryHandle )
        NtClose(DirectoryHandle);
      if ( SourceHandle )
        NtClose(SourceHandle);
    }
    return v15;
  }
  v15 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
  if ( v15 < 0 )
    goto LABEL_32;
  v15 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
  if ( v15 < 0 )
    goto LABEL_32;
  result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
  if ( result < 0 )
    return result;
  if ( AppContainerSidType == ParentAppContainerSidType )
  {
    result = RtlConvertSidToUnicodeString(&v38, Sid, 1u);
    if ( result < 0 )
      return result;
    goto LABEL_9;
  }
  result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
  if ( result >= 0 )
  {
    v15 = RtlConvertSidToUnicodeString(&v41, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v15 >= 0 )
    {
      v23 = *RtlSubAuthoritySid(Sid, 0xBu);
      v24 = *RtlSubAuthoritySid(Sid, 0xAu);
      v25 = *RtlSubAuthoritySid(Sid, 9u);
      v26 = RtlSubAuthoritySid(Sid, 8u);
      ShareAccess = v23;
      LODWORD(ReturnLength) = v25;
      v15 = RtlStringCchPrintfW(v60, 256LL, L"%u-%u-%u-%u", *v26, ReturnLength, v24);
      if ( v15 >= 0 )
      {
        RtlInitUnicodeString(&v38, v60);
        v9 = v44;
LABEL_9:
        v15 = BasepOpenBaseObjectDirectory(
                AppContainerSidType,
                TokenInformation,
                (int)&v41,
                v31,
                (__int64)&UnicodeString,
                &Handle);
        if ( v15 >= 0 )
        {
          v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
          if ( (int)(v15 + 0x80000000) < 0 || v15 == -1073741789 )
          {
            v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
            if ( v16 )
            {
              v15 = NtQuerySecurityObject(Handle, 4u, v16, LengthNeeded, &LengthNeeded);
              if ( v15 >= 0 )
              {
                v15 = BasepBuildPackageSecurityDescriptor(v16, Sid, *Heap, v48);
                if ( v15 >= 0 )
                {
                  v15 = BasepOpenLowBoxRootDirectory(
                          AppContainerSidType,
                          TokenInformation,
                          (int)&v41,
                          v31,
                          (__int64)&UnicodeString,
                          v58,
                          ShareAccess,
                          &v36);
                  if ( v15 >= 0 )
                  {
                    ObjectAttributes.SecurityQualityOfService = 0LL;
                    ObjectAttributes.RootDirectory = v36;
                    ObjectAttributes.ObjectName = &v38;
                    ObjectAttributes.SecurityDescriptor = v48;
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.Attributes = 130;
                    v15 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
                    if ( v15 >= 0 )
                    {
                      v15 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                      if ( v15 >= 0 )
                      {
                        v15 = BasepOpenShadowRpcControlDirectory(
                                AppContainerSidType,
                                TokenInformation,
                                v31,
                                (int)&UnicodeString,
                                (__int64)v36,
                                &ShadowDirectoryHandle);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepBuildPackageSecurityDescriptor(v16, Sid, *Heap, v53);
                          if ( v15 >= 0 )
                          {
                            RtlInitUnicodeString(&DestinationString, L"RPC Control");
                            ObjectAttributes.RootDirectory = DirectoryHandle;
                            ObjectAttributes.Length = 48;
                            ObjectAttributes.ObjectName = &DestinationString;
                            ObjectAttributes.SecurityDescriptor = v53;
                            ObjectAttributes.Attributes = 130;
                            ObjectAttributes.SecurityQualityOfService = 0LL;
                            v15 = NtCreateDirectoryObjectEx(
                                    &SourceHandle,
                                    0xFu,
                                    &ObjectAttributes,
                                    ShadowDirectoryHandle,
                                    1u);
                            if ( v15 >= 0 )
                            {
                              v15 = BasepSetKernelIntegrityLabel(SourceHandle);
                              if ( v15 >= 0 )
                              {
                                v15 = RtlStringCchPrintfW(SourceString, 256LL, L"%ws\\%ws", v58, v38.Buffer);
                                if ( v15 >= 0 )
                                {
                                  RtlInitUnicodeString(&v51, SourceString);
                                  v15 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v51, v48, a5, a6, v9);
                                  if ( v15 >= 0 )
                                  {
                                    v15 = RtlStringCchPrintfW(Buffer, 256LL, L"\\Device\\NamedPipe%ws", SourceString);
                                    if ( v15 >= 0 )
                                    {
                                      RtlInitUnicodeString(&v52, Buffer);
                                      v17 = Acl;
                                      ObjectAttributes.ObjectName = &v52;
                                      v18 = 0;
                                      ObjectAttributes.Length = 48;
                                      ObjectAttributes.SecurityDescriptor = v48;
                                      v19 = 0;
                                      ObjectAttributes.RootDirectory = 0LL;
                                      ObjectAttributes.Attributes = 66;
                                      ObjectAttributes.SecurityQualityOfService = 0LL;
                                      while ( RtlGetAce(v17, v19, &Ace) >= 0 )
                                      {
                                        v20 = v56;
                                        v21 = 4;
                                        v22 = *((_DWORD *)Ace + 1);
                                        *((_WORD *)Ace + 2) = 0;
                                        do
                                        {
                                          if ( v21 == (unsigned __int16)(v22 & v21) )
                                            *((_DWORD *)Ace + 1) |= v20[1];
                                          v20 += 2;
                                          v21 = *v20;
                                        }
                                        while ( *v20 );
                                        v19 = ++v18;
                                      }
                                      v15 = NtCreateFile(
                                              FileHandle,
                                              0x1F0006u,
                                              &ObjectAttributes,
                                              &IoStatusBlock,
                                              0LL,
                                              0x80u,
                                              3u,
                                              3u,
                                              1u,
                                              0LL,
                                              0);
                                      if ( v15 >= 0 )
                                      {
                                        *v46 = DirectoryHandle;
                                        *v47 = SourceHandle;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
            }
            else
            {
              v15 = -1073741801;
            }
          }
        }
        goto LABEL_32;
      }
      RtlFreeUnicodeString(&v41);
    }
    return v15;
  }
  return result;
}
