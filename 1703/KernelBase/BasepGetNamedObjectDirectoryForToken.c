/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x18000A230
 * Callers:
 *     BaseGetNamedObjectDirectory @ 0x180038590 (BaseGetNamedObjectDirectory.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x1800D8A6C (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18000B9BC (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  PSID *Heap; // r15
  NTSTATUS AppContainerParent; // ebx
  int v10; // eax
  __m128i v11; // xmm1
  _UNICODE_STRING *v12; // rax
  HANDLE v13; // rax
  __int64 v15; // rdx
  WCHAR *v16; // rax
  WCHAR v17; // cx
  ULONG v18; // ebx
  NTSTATUS v19; // eax
  __m128i v20; // xmm1
  NTSTATUS v21; // eax
  __m128i v22; // xmm1
  ULONG TokenInformationLength; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  _UNICODE_STRING v25; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v26; // [rsp+58h] [rbp-A8h] BYREF
  int TokenInformation; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  int v31; // [rsp+A8h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+ACh] [rbp-54h] BYREF
  PSID AppContainerSidParent; // [rsp+B0h] [rbp-50h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v35; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  PSID Sid[12]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+150h] [rbp+50h] BYREF
  PCWSTR v39; // [rsp+350h] [rbp+250h] BYREF
  char v40; // [rsp+358h] [rbp+258h]
  WCHAR SourceString[264]; // [rsp+470h] [rbp+370h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  AppContainerSidType = NotAppContainerSidType;
  memset_0(SourceString, 0, 0x208uLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v35.Length = 0LL;
  v35.Buffer = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  TokenInformation = 0;
  v24 = 0;
  Handle = 0LL;
  v26 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  AppContainerParent = NtQueryInformationToken(
                         TokenHandle,
                         TokenSessionId,
                         &TokenInformation,
                         4u,
                         &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  v31 = 0;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v31, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v24, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_21;
  v10 = v24;
  if ( v24 )
  {
    AppContainerParent = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, &TokenInformationLength);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    AppContainerParent = RtlConvertSidToUnicodeString(&v35, Sid[0], 1u);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    v10 = v24;
  }
  if ( !v31 )
  {
    if ( !v10 && TokenInformation == RtlGetCurrentServiceSessionId() )
    {
      v15 = 256LL;
      AppContainerParent = 0;
      v16 = Buffer;
      while ( v15 != -2147483390 )
      {
        v17 = *(WCHAR *)((char *)v16 + (char *)L"\\BaseNamedObjects" - (char *)Buffer);
        if ( !v17 )
          break;
        *v16++ = v17;
        if ( !--v15 )
        {
          --v16;
          AppContainerParent = -2147483643;
          break;
        }
      }
      *v16 = 0;
    }
    else
    {
      AppContainerParent = RtlStringCchPrintfW(Buffer);
    }
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    if ( v24 )
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v25, Buffer);
      }
      else
      {
        v22 = *(__m128i *)(BaseStaticServerData + 2904);
        *(_QWORD *)&v25.Length = *(_QWORD *)(BaseStaticServerData + 2904);
        v25.Buffer = (PWCH)_mm_srli_si128(v22, 8).m128i_u64[0];
        if ( v25.Buffer )
          v25.Buffer = (PWCH)((char *)v25.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v25.Buffer = 0LL;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v25;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
      if ( AppContainerParent < 0 )
        goto LABEL_21;
      ObjectAttributes.RootDirectory = Handle;
      v12 = &v35;
    }
    else
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v25, Buffer);
      }
      else
      {
        v11 = *(__m128i *)(BaseStaticServerData + 32);
        *(_QWORD *)&v25.Length = *(_QWORD *)(BaseStaticServerData + 32);
        v25.Buffer = (PWCH)_mm_srli_si128(v11, 8).m128i_u64[0];
        if ( v25.Buffer )
          v25.Buffer = (PWCH)((char *)v25.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v25.Buffer = 0LL;
      }
      ObjectAttributes.RootDirectory = 0LL;
      v12 = &v25;
    }
    ObjectAttributes.ObjectName = v12;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
    if ( AppContainerParent >= 0 )
      goto LABEL_16;
    AppContainerParent = NtOpenDirectoryObject(&v26, 2u, &ObjectAttributes);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    ObjectAttributes.RootDirectory = v26;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_180165DB8;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
    NtClose(v26);
    v26 = 0LL;
LABEL_53:
    if ( AppContainerParent < 0 )
      goto LABEL_21;
LABEL_16:
    if ( !a3 )
      goto LABEL_19;
    AppContainerParent = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v39, 0x120u, &TokenInformationLength);
    if ( AppContainerParent < 0 )
      goto LABEL_21;
    if ( !v40 )
    {
LABEL_19:
      v13 = FileHandle;
LABEL_20:
      *a5 = v13;
      FileHandle = 0LL;
      goto LABEL_21;
    }
    RtlInitUnicodeString(&v25, v39);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v25;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&v26, 0xFu, &ObjectAttributes);
    if ( AppContainerParent >= 0 )
    {
      NtClose(FileHandle);
      v13 = v26;
      v26 = 0LL;
      goto LABEL_20;
    }
    goto LABEL_21;
  }
  v18 = RtlLengthRequiredSid(0xCu) + 8;
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  if ( !Heap )
  {
    AppContainerParent = -1073741670;
    goto LABEL_21;
  }
  v19 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v18, &TokenInformationLength);
  AppContainerParent = v19;
  if ( v19 >= 0 )
    goto LABEL_88;
  if ( v19 != -1073741789 )
    goto LABEL_21;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
  if ( !Heap )
  {
    AppContainerParent = -1073741670;
    goto LABEL_21;
  }
  AppContainerParent = NtQueryInformationToken(
                         TokenHandle,
                         TokenAppContainerSid,
                         Heap,
                         TokenInformationLength,
                         &TokenInformationLength);
  if ( AppContainerParent >= 0 )
  {
LABEL_88:
    AppContainerParent = RtlStringCchPrintfW(Buffer);
    if ( AppContainerParent >= 0 )
    {
      if ( a2 )
      {
        RtlInitUnicodeString(&v25, Buffer);
      }
      else
      {
        v20 = *(__m128i *)(BaseStaticServerData + 2880);
        *(_QWORD *)&v25.Length = *(_QWORD *)(BaseStaticServerData + 2880);
        v25.Buffer = (PWCH)_mm_srli_si128(v20, 8).m128i_u64[0];
        if ( v25.Buffer )
          v25.Buffer = (PWCH)((char *)v25.Buffer
                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                        + 2896)
                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
        else
          v25.Buffer = 0LL;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v25;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
      if ( AppContainerParent >= 0 )
      {
        if ( v24 )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v35;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          AppContainerParent = NtOpenDirectoryObject(&v26, 2u, &ObjectAttributes);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          NtClose(Handle);
          Handle = v26;
          v26 = 0LL;
        }
        AppContainerParent = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( AppContainerParent < 0 )
          goto LABEL_21;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          AppContainerParent = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &UnicodeString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v21 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        else
        {
          AppContainerParent = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          AppContainerParent = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          RtlSubAuthoritySid(*Heap, 0xBu);
          RtlSubAuthoritySid(*Heap, 0xAu);
          RtlSubAuthoritySid(*Heap, 9u);
          RtlSubAuthoritySid(*Heap, 8u);
          AppContainerParent = RtlStringCchPrintfW(SourceString);
          if ( AppContainerParent < 0 )
            goto LABEL_21;
          RtlInitUnicodeString(&DestinationString, SourceString);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v21 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        AppContainerParent = v21;
        goto LABEL_53;
      }
    }
  }
LABEL_21:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v35.Buffer )
    RtlFreeUnicodeString(&v35);
  return (unsigned int)AppContainerParent;
}
