/*
 * XREFs of BasepCreateLowBox @ 0x18006D1F8
 * Callers:
 *     CreateAppContainerToken @ 0x180007C40 (CreateAppContainerToken.c)
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 *     CreateAppContainerTokenForUser @ 0x1800C6D30 (CreateAppContainerTokenForUser.c)
 * Callees:
 *     BasepCreateTokenFromLowboxToken @ 0x180004170 (BasepCreateTokenFromLowboxToken.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x18001A7B4 (BasepCreateLowBoxObjectDirectories.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE v6; // rsi
  HANDLE v7; // rdi
  char v8; // r12
  int v9; // ebx
  NTSTATUS v10; // eax
  NTSTATUS result; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  ULONG v15; // [rsp+50h] [rbp-B0h] BYREF
  int TokenInformation; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v18; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v19; // [rsp+68h] [rbp-98h] BYREF
  HANDLE TokenHandlea; // [rsp+70h] [rbp-90h] BYREF
  HANDLE v21; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v22; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v23; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v24; // [rsp+90h] [rbp-70h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  HANDLE Handles[7]; // [rsp+C8h] [rbp-38h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+100h] [rbp+0h] BYREF

  v19 = 0LL;
  v21 = 0LL;
  TokenInformation = 0;
  v22 = 0LL;
  Handle = 0LL;
  v6 = 0LL;
  v15 = 0;
  v7 = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  TokenHandlea = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v8 = 0;
  if ( !*(_QWORD *)a2 )
    return -1073741811;
  if ( !ValuesQueried )
  {
    RtlQueryRegistryValuesEx(
      2u,
      L"Session Manager\\NamespaceSeparation",
      (PRTL_QUERY_REGISTRY_TABLE)&BnoRegistryConfigurationTable,
      0LL,
      0LL);
    if ( InteractiveUserNameSpaceSeparation )
    {
      AppcontainerUserNameSpaceSeparation = 1;
      InteractiveUserNameSpaceSeparation = 1;
    }
    ValuesQueried = 1;
  }
  if ( !TokenHandle )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v19);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v19);
    if ( result < 0 )
      return result;
    TokenHandle = v19;
    v6 = Handle;
    v7 = v18;
  }
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    v9 = -1073741811;
  }
  else
  {
    v9 = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &v15);
    if ( v9 >= 0 )
    {
      if ( !TokenInformation )
        goto LABEL_8;
      v15 = 76;
      result = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v15);
      v9 = result;
      if ( result < 0 )
        return result;
      if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
      {
        v8 = 1;
        goto LABEL_30;
      }
      v9 = BasepCreateTokenFromLowboxToken(TokenHandle, a2, &TokenHandlea);
      if ( v9 >= 0 )
      {
LABEL_30:
        if ( TokenInformation && !v8 )
        {
LABEL_10:
          *a3 = TokenHandlea;
LABEL_11:
          if ( v6 )
            NtClose(v6);
          if ( v7 )
            NtClose(v7);
          goto LABEL_15;
        }
LABEL_8:
        v10 = BasepCreateLowBoxObjectDirectories(
                *(PSID *)a2,
                TokenHandle,
                &Handle,
                &v18,
                (__int64)&v21,
                (__int64)&v22,
                (__int64)&v23,
                &v24);
        v6 = Handle;
        v9 = v10;
        v7 = v18;
        if ( v10 < 0 )
          goto LABEL_11;
        memset(&ObjectAttributes.RootDirectory, 0, 20);
        Handles[2] = v21;
        Handles[3] = v22;
        Handles[4] = v23;
        Handles[5] = v24;
        Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
        CapabilityCount = *(_DWORD *)(a2 + 16);
        ReturnLength = *(PULONG *)a2;
        Handles[0] = Handle;
        Handles[1] = v18;
        ObjectAttributes.Length = 48;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v9 = NtCreateLowBoxToken(
               &TokenHandlea,
               TokenHandle,
               0xF01FFu,
               &ObjectAttributes,
               ReturnLength,
               CapabilityCount,
               Capabilities,
               6u,
               Handles);
        if ( v9 < 0 )
          goto LABEL_11;
        goto LABEL_10;
      }
    }
  }
LABEL_15:
  if ( v21 )
    NtClose(v21);
  if ( v22 )
    NtClose(v22);
  if ( v23 )
    NtClose(v23);
  if ( v24 )
    NtClose(v24);
  if ( v19 )
    NtClose(v19);
  return v9;
}
