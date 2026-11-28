/*
 * XREFs of BasepCreateLowBox @ 0x18000C680
 * Callers:
 *     CreateAppContainerToken @ 0x1800068D0 (CreateAppContainerToken.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     CreateAppContainerTokenForUser @ 0x1800879D0 (CreateAppContainerTokenForUser.c)
 * Callees:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800064D8 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     BasepCreateTokenFromLowboxToken @ 0x180009A7C (BasepCreateTokenFromLowboxToken.c)
 *     BasepCreateLowBoxObjectDirectories @ 0x180028824 (BasepCreateLowBoxObjectDirectories.c)
 *     GetPackageFamilyNameFromToken @ 0x1800547F0 (GetPackageFamilyNameFromToken.c)
 *     GetSidSubAuthority @ 0x180055020 (GetSidSubAuthority.c)
 *     AppModelPolicy_GetPolicy_Internal @ 0x180077B58 (AppModelPolicy_GetPolicy_Internal.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

NTSTATUS __fastcall BasepCreateLowBox(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  HANDLE *v3; // r14
  HANDLE v5; // rdi
  char v6; // si
  int PackageFamilyNameFromToken; // ebx
  NTSTATUS result; // eax
  void *v9; // rdi
  void **v10; // r8
  void **v11; // r8
  _QWORD *Heap; // rax
  PSID v13; // rbx
  ULONG SubAuthority7; // r12d
  ULONG v15; // r15d
  ULONG v16; // r14d
  ULONG v17; // esi
  ULONG v18; // edi
  ULONG *SidSubAuthority; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG CapabilityCount; // [rsp+28h] [rbp-D8h]
  struct _SID_AND_ATTRIBUTES *Capabilities; // [rsp+30h] [rbp-D0h]
  _QWORD *P; // [rsp+68h] [rbp-98h]
  ULONG v24; // [rsp+70h] [rbp-90h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+74h] [rbp-8Ch] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  PSID pSid; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+88h] [rbp-78h] BYREF
  HANDLE v29; // [rsp+90h] [rbp-70h] BYREF
  int v30; // [rsp+98h] [rbp-68h]
  HANDLE TokenHandlea; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-58h]
  HANDLE v33; // [rsp+B0h] [rbp-50h]
  HANDLE v34; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE v35; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE v36; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v37; // [rsp+D0h] [rbp-30h] BYREF
  PSID Sid; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v39; // [rsp+E0h] [rbp-20h]
  HANDLE *v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  char v42[8]; // [rsp+F8h] [rbp-8h] BYREF
  char v43; // [rsp+100h] [rbp+0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+138h] [rbp+38h] BYREF
  HANDLE Handles[6]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+170h] [rbp+70h] BYREF
  PSID ParentAppContainerSid[10]; // [rsp+200h] [rbp+100h] BYREF

  v40 = a3;
  v3 = a3;
  v39 = TokenHandle;
  v29 = 0LL;
  v5 = TokenHandle;
  v34 = 0LL;
  TokenInformation = 0;
  v35 = 0LL;
  Handle = 0LL;
  v24 = 0;
  v33 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  TokenHandlea = 0LL;
  memset_0(ParentAppContainerSid, 0, 0x4CuLL);
  v6 = 0;
  v41 = *(_QWORD *)(a2 + 8);
  v30 = *(_DWORD *)(a2 + 16);
  pSid = 0LL;
  packageFamilyNameLength = 65;
  v28 = 1179650;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  Sid = 0LL;
  P = 0LL;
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
  if ( !v5 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
      result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xF01FFu, 0, &v29);
    else
      result = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &v29);
    if ( result < 0 )
      return result;
    v5 = v29;
    v39 = v29;
  }
  if ( *(_DWORD *)(a2 + 16) && !*(_QWORD *)(a2 + 8) )
  {
    PackageFamilyNameFromToken = -1073741811;
    goto LABEL_53;
  }
  PackageFamilyNameFromToken = NtQueryInformationToken(v5, TokenIsAppContainer, &TokenInformation, 4u, &v24);
  if ( PackageFamilyNameFromToken < 0 )
  {
LABEL_53:
    v9 = 0LL;
    goto LABEL_23;
  }
  AppModelPolicy_GetPolicy_Internal((_DWORD)v5, 33, (unsigned int)&v28, (unsigned int)&v43, (__int64)v42);
  if ( TokenInformation )
  {
    v24 = 76;
    result = NtQueryInformationToken(v5, TokenAppContainerSid, ParentAppContainerSid, 0x4Cu, &v24);
    PackageFamilyNameFromToken = result;
    if ( result < 0 )
      return result;
    if ( RtlIsParentOfChildAppContainer(ParentAppContainerSid[0], *(PSID *)a2) )
    {
      v6 = 1;
      goto LABEL_11;
    }
    PackageFamilyNameFromToken = BasepCreateTokenFromLowboxToken(v5, a2, &TokenHandlea);
    if ( PackageFamilyNameFromToken >= 0 )
      goto LABEL_11;
    goto LABEL_53;
  }
  if ( v28 != 2162689 )
    goto LABEL_15;
  if ( GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName) > 0 )
    PackageFamilyNameFromToken = (unsigned __int16)GetPackageFamilyNameFromToken(
                                                     v5,
                                                     &packageFamilyNameLength,
                                                     packageFamilyName) | 0xC0070000;
  else
    PackageFamilyNameFromToken = GetPackageFamilyNameFromToken(v5, &packageFamilyNameLength, packageFamilyName);
  if ( PackageFamilyNameFromToken < 0 )
    goto LABEL_53;
  PackageFamilyNameFromToken = (int)ARI::Internal::PackageSidFromFamilyName(
                                      (ARI::Internal *)packageFamilyName,
                                      (unsigned __int16 *)&pSid,
                                      v10) > 0
                             ? (unsigned __int16)ARI::Internal::PackageSidFromFamilyName(
                                                   (ARI::Internal *)packageFamilyName,
                                                   (unsigned __int16 *)&pSid,
                                                   v11) | 0xC0070000
                             : ARI::Internal::PackageSidFromFamilyName(
                                 (ARI::Internal *)packageFamilyName,
                                 (unsigned __int16 *)&pSid,
                                 v11);
  if ( PackageFamilyNameFromToken < 0 )
    goto LABEL_53;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (unsigned int)(*(_DWORD *)(a2 + 16) + 1));
  P = Heap;
  v9 = Heap;
  if ( !Heap )
  {
    PackageFamilyNameFromToken = -1073741801;
    goto LABEL_23;
  }
  if ( *(_DWORD *)(a2 + 16) )
    memcpy_0(Heap, *(const void **)(a2 + 8), 16LL * *(unsigned int *)(a2 + 16));
  v13 = pSid;
  SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
  v15 = *GetSidSubAuthority(v13, 6u);
  v16 = *GetSidSubAuthority(v13, 5u);
  v17 = *GetSidSubAuthority(v13, 4u);
  v18 = *GetSidSubAuthority(v13, 3u);
  LODWORD(v13) = *GetSidSubAuthority(v13, 2u);
  SidSubAuthority = GetSidSubAuthority(pSid, 1u);
  PackageFamilyNameFromToken = RtlAllocateAndInitializeSid(
                                 &IdentifierAuthority,
                                 8u,
                                 3u,
                                 *SidSubAuthority,
                                 (ULONG)v13,
                                 v18,
                                 v17,
                                 v16,
                                 v15,
                                 SubAuthority7,
                                 &Sid);
  if ( PackageFamilyNameFromToken < 0 )
    goto LABEL_22;
  v6 = 0;
  v5 = v39;
  v3 = v40;
  P[2 * *(unsigned int *)(a2 + 16)] = Sid;
  LODWORD(P[2 * (unsigned int)(*(_DWORD *)(a2 + 16))++ + 1]) = 4;
  *(_QWORD *)(a2 + 8) = P;
LABEL_11:
  if ( !TokenInformation || v6 )
  {
LABEL_15:
    PackageFamilyNameFromToken = BasepCreateLowBoxObjectDirectories(
                                   *(PSID *)a2,
                                   v5,
                                   (__int64)&v34,
                                   (__int64)&v35,
                                   (__int64)&v36,
                                   (__int64)&v37);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_18;
    Handles[0] = Handle;
    Handles[1] = v33;
    Handles[2] = v34;
    Handles[3] = v35;
    Handles[4] = v36;
    Handles[5] = v37;
    Capabilities = *(struct _SID_AND_ATTRIBUTES **)(a2 + 8);
    CapabilityCount = *(_DWORD *)(a2 + 16);
    ReturnLength = *(PULONG *)a2;
    ObjectAttributes.Length = 48;
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    PackageFamilyNameFromToken = NtCreateLowBoxToken(
                                   &TokenHandlea,
                                   v5,
                                   0xF01FFu,
                                   &ObjectAttributes,
                                   ReturnLength,
                                   CapabilityCount,
                                   Capabilities,
                                   6u,
                                   Handles);
    if ( PackageFamilyNameFromToken < 0 )
      goto LABEL_18;
  }
  *v3 = TokenHandlea;
LABEL_18:
  if ( Handle )
    NtClose(Handle);
  if ( v33 )
    NtClose(v33);
LABEL_22:
  v9 = P;
LABEL_23:
  if ( v34 )
    NtClose(v34);
  if ( v35 )
    NtClose(v35);
  if ( v36 )
    NtClose(v36);
  if ( v37 )
    NtClose(v37);
  if ( v29 )
    NtClose(v29);
  if ( pSid )
    RtlFreeSid(pSid);
  if ( Sid )
    RtlFreeSid(Sid);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  *(_QWORD *)(a2 + 8) = v41;
  *(_DWORD *)(a2 + 16) = v30;
  return PackageFamilyNameFromToken;
}
