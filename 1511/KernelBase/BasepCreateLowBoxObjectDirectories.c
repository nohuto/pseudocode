/*
 * XREFs of BasepCreateLowBoxObjectDirectories @ 0x180008AF8
 * Callers:
 *     BasepCreateLowBox @ 0x18003C414 (BasepCreateLowBox.c)
 * Callees:
 *     BasepCreateLowBoxSymbolicLinks @ 0x180007C0C (BasepCreateLowBoxSymbolicLinks.c)
 *     BasepOpenBaseObjectDirectory @ 0x180007D3C (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x180007EDC (BasepOpenLowBoxRootDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18000800C (BasepOpenShadowRpcControlDirectory.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x180008188 (BasepBuildPackageSecurityDescriptor.c)
 *     BasepSetKernelIntegrityLabel @ 0x1800086D4 (BasepSetKernelIntegrityLabel.c)
 *     RtlStringCchPrintfW @ 0x18000B4A0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBoxObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        HANDLE *a5,
        HANDLE *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  HANDLE *v9; // rsi
  NTSTATUS result; // eax
  PSID *Heap; // r14
  NTSTATUS v15; // ebx
  PVOID v16; // rdi
  ACL *v17; // rsi
  int v18; // ebx
  ULONG v19; // edx
  int *v20; // rdx
  int v21; // ecx
  int v22; // r8d
  PULONG v23; // rsi
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v27; // [rsp+68h] [rbp-98h] BYREF
  unsigned int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE DirectoryHandle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-80h] BYREF
  HANDLE SourceHandle; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v33; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v34; // [rsp+A0h] [rbp-60h] BYREF
  PVOID Ace; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING v36; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+C8h] [rbp-38h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  PSID AppContainerSidParent; // [rsp+100h] [rbp+0h] BYREF
  HANDLE *v40; // [rsp+108h] [rbp+8h]
  PHANDLE FileHandle; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  HANDLE *v43; // [rsp+120h] [rbp+20h]
  char v44; // [rsp+128h] [rbp+28h] BYREF
  char v45[31]; // [rsp+129h] [rbp+29h] BYREF
  PACL Acl; // [rsp+148h] [rbp+48h]
  char v47; // [rsp+150h] [rbp+50h] BYREF
  char v48[31]; // [rsp+151h] [rbp+51h] BYREF
  PVOID P; // [rsp+170h] [rbp+70h]
  _UNICODE_STRING v50; // [rsp+178h] [rbp+78h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+188h] [rbp+88h] BYREF
  _UNICODE_STRING v52; // [rsp+198h] [rbp+98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1A8h] [rbp+A8h] BYREF
  _DWORD v54[3]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v55; // [rsp+1C4h] [rbp+C4h]
  WCHAR v56; // [rsp+1D0h] [rbp+D0h] BYREF
  char v57[510]; // [rsp+1D2h] [rbp+D2h] BYREF
  WCHAR SourceString[256]; // [rsp+3D0h] [rbp+2D0h] BYREF
  WCHAR v59[256]; // [rsp+5D0h] [rbp+4D0h] BYREF
  WCHAR Buffer[256]; // [rsp+7D0h] [rbp+6D0h] BYREF

  v9 = a7;
  FileHandle = a8;
  v43 = a3;
  v40 = a4;
  v42 = (__int64)a7;
  AppContainerSidType = NotAppContainerSidType;
  Handle = 0LL;
  v44 = 0;
  memset_0(v45, 0, 0x27uLL);
  v56 = 0;
  memset_0(v57, 0, sizeof(v57));
  v33 = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  DirectoryHandle = 0LL;
  ShadowDirectoryHandle = 0LL;
  v47 = 0;
  memset_0(v48, 0, 0x27uLL);
  v54[1] = 1048578;
  *a3 = 0LL;
  SourceHandle = 0LL;
  *(_QWORD *)&UnicodeString.MaximumLength = 0LL;
  v27 = 0;
  v54[0] = 4;
  *(_DWORD *)&v34.Length = 0;
  v34.Buffer = 0LL;
  *(_DWORD *)&v36.Length = 0;
  v36.Buffer = 0LL;
  *(_DWORD *)&UnicodeString.Length = 0;
  UnicodeString.Buffer = 0LL;
  v54[2] = 8;
  v55 = 1048580LL;
  *a4 = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result < 0 )
    return result;
  result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v27, 4u, &LengthNeeded);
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
    if ( v33 )
      NtClose(v33);
    if ( ShadowDirectoryHandle )
      NtClose(ShadowDirectoryHandle);
    if ( v34.Buffer != v59 )
      RtlFreeUnicodeString(&v34);
    RtlFreeUnicodeString(&v36);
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
    result = RtlConvertSidToUnicodeString(&v34, Sid, 1u);
    if ( result < 0 )
      return result;
    goto LABEL_9;
  }
  result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
  if ( result >= 0 )
  {
    v15 = RtlConvertSidToUnicodeString(&v36, AppContainerSidParent, 1u);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
    if ( v15 >= 0 )
    {
      v23 = RtlSubAuthoritySid(Sid, 0xBu);
      RtlSubAuthoritySid(Sid, 0xAu);
      RtlSubAuthoritySid(Sid, 9u);
      RtlSubAuthoritySid(Sid, 8u);
      ShareAccess = *v23;
      v15 = RtlStringCchPrintfW(v59);
      if ( v15 >= 0 )
      {
        RtlInitUnicodeString(&v34, v59);
        v9 = (HANDLE *)v42;
LABEL_9:
        v15 = BasepOpenBaseObjectDirectory(
                AppContainerSidType,
                TokenInformation,
                (__int64)&v36,
                (unsigned int)v27,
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
                v15 = BasepBuildPackageSecurityDescriptor(v16, Sid, *Heap, 0, &v44);
                if ( v15 >= 0 )
                {
                  v15 = BasepOpenLowBoxRootDirectory(
                          AppContainerSidType,
                          TokenInformation,
                          (__int64)&v36,
                          v27,
                          (__int64)&UnicodeString,
                          &v56,
                          ShareAccess,
                          &v33);
                  if ( v15 >= 0 )
                  {
                    ObjectAttributes.RootDirectory = v33;
                    ObjectAttributes.ObjectName = &v34;
                    ObjectAttributes.SecurityQualityOfService = 0LL;
                    ObjectAttributes.SecurityDescriptor = &v44;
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
                                (unsigned int)v27,
                                (__int64)&UnicodeString,
                                v33,
                                &ShadowDirectoryHandle);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepBuildPackageSecurityDescriptor(v16, Sid, *Heap, 7, &v47);
                          if ( v15 >= 0 )
                          {
                            RtlInitUnicodeString(&DestinationString, L"RPC Control");
                            ObjectAttributes.RootDirectory = DirectoryHandle;
                            ObjectAttributes.Length = 48;
                            ObjectAttributes.ObjectName = &DestinationString;
                            ObjectAttributes.SecurityDescriptor = &v47;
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
                                v15 = RtlStringCchPrintfW(SourceString);
                                if ( v15 >= 0 )
                                {
                                  RtlInitUnicodeString(&v52, SourceString);
                                  v15 = BasepCreateLowBoxSymbolicLinks(DirectoryHandle, &v52, &v44, a5, a6, v9);
                                  if ( v15 >= 0 )
                                  {
                                    v15 = RtlStringCchPrintfW(Buffer);
                                    if ( v15 >= 0 )
                                    {
                                      RtlInitUnicodeString(&v50, Buffer);
                                      v17 = Acl;
                                      ObjectAttributes.ObjectName = &v50;
                                      v18 = 0;
                                      ObjectAttributes.Length = 48;
                                      ObjectAttributes.SecurityDescriptor = &v44;
                                      v19 = 0;
                                      ObjectAttributes.RootDirectory = 0LL;
                                      ObjectAttributes.Attributes = 66;
                                      ObjectAttributes.SecurityQualityOfService = 0LL;
                                      while ( RtlGetAce(v17, v19, &Ace) >= 0 )
                                      {
                                        v20 = v54;
                                        v21 = 4;
                                        v22 = *((unsigned __int16 *)Ace + 2);
                                        *((_WORD *)Ace + 2) = 0;
                                        do
                                        {
                                          if ( v21 == (v22 & v21) )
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
                                        *v43 = DirectoryHandle;
                                        *v40 = SourceHandle;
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
      RtlFreeUnicodeString(&v36);
    }
    return v15;
  }
  return result;
}
