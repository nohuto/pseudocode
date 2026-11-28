/*
 * XREFs of BasepCopySecurityInformation @ 0x18004CFA4
 * Callers:
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     BasepCopyCreatorOwnerACE @ 0x18004BF1C (BasepCopyCreatorOwnerACE.c)
 *     GetSecurityDescriptorControl @ 0x18004BFA0 (GetSecurityDescriptorControl.c)
 *     BasepCopyFileCallback @ 0x18004F800 (BasepCopyFileCallback.c)
 *     IsSetSecurityInfoPresent @ 0x180087B10 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE handle,
        int a6,
        SECURITY_INFORMATION a7,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  int v12; // r14d
  BOOL v14; // esi
  char v15; // r9
  int v16; // r8d
  int v17; // edx
  SECURITY_INFORMATION v18; // r8d
  __int64 v19; // r9
  ULONG v20; // r14d
  int v21; // r14d
  bool v22; // al
  unsigned int v23; // r14d
  DWORD v25; // eax
  ACL *v26; // rcx
  DWORD v27; // eax
  PSID v28; // r8
  PACL v29; // rdx
  PACL v30; // rcx
  WORD pControl; // [rsp+40h] [rbp-59h] BYREF
  PACL Acl; // [rsp+48h] [rbp-51h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  SECURITY_INFORMATION SecurityInfo; // [rsp+60h] [rbp-39h]
  DWORD dwRevision; // [rsp+64h] [rbp-35h] BYREF
  PSID v37; // [rsp+68h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+80h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+90h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v43; // [rsp+98h] [rbp-1h] BYREF
  bool v44; // [rsp+E0h] [rbp+47h]

  v11 = a7;
  pDacl = 0LL;
  v12 = a3;
  Acl = 0LL;
  ppSacl = 0LL;
  P = 0LL;
  v44 = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v37 = 0LL;
  hMem = 0LL;
  v43 = 0LL;
  ppSecurityDescriptor = 0LL;
  pControl = 0;
  dwRevision = 0;
  SecurityInfo = a7;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
  {
    v23 = 1;
    goto LABEL_32;
  }
  v14 = 1;
  if ( (a9 & 8) == 0 )
  {
    if ( (a7 & 0xFFFFFFDF) != 0 )
    {
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = handle;
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(a8 + 24) = 50;
        *(_QWORD *)(a8 + 64) = 0LL;
        *(_QWORD *)(a8 + 32) = a2;
      }
      v14 = BasepCopyFileCallback(20LL) != 0;
    }
    goto LABEL_31;
  }
  if ( (a7 & 4) != 0 && (v12 >= 0 || (a6 & 0x40000) == 0) )
  {
    v11 = a7 & 0xFFFFFFFB;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = handle;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(16LL) )
      goto LABEL_32;
    v12 = a3;
  }
  v15 = a7;
  if ( (a7 & 3) != 0 && (v12 >= 0 || (a6 & 0x80000) == 0) )
  {
    v11 &= 0xFFFFFFFC;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = handle;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(17LL) )
      goto LABEL_32;
    v15 = a7;
  }
  v16 = a3;
  v17 = a6;
  if ( (v15 & 8) != 0 && (a6 & a3 & 0x1000000) == 0 )
  {
    v11 &= ~8u;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 1314;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = handle;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL) )
      goto LABEL_32;
    v17 = a6;
    v16 = a3;
    v15 = a7;
  }
  if ( (v15 & 0x20) != 0 && ((v17 & 0x80040000) != -2147221504 || v16 >= 0) )
    v11 &= ~0x20u;
  if ( (v15 & 0x10) != 0 && ((v16 & 0x80020000) == 0 || (v17 & 0x80000) == 0) )
  {
    v11 &= ~0x10u;
    if ( a8 )
    {
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 5;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = handle;
    }
    v23 = 0;
    if ( !(unsigned int)BasepCopyFileCallback(19LL) )
      goto LABEL_32;
  }
  if ( !v11 )
  {
    v23 = 1;
    goto LABEL_32;
  }
  v18 = v11 | 1;
  if ( !a11 )
    v18 = SecurityInfo;
  v20 = GetSecurityInfo(a2, SE_FILE_OBJECT, v18, &ppsidOwner, &psidGroup, &pDacl, &Acl, &hMem);
  if ( v20 )
  {
    if ( RtlGetLastNtStatus() != -1073741637 )
      goto LABEL_90;
    if ( a8 )
    {
      *(_DWORD *)(a8 + 20) = 1;
      *(_DWORD *)(a8 + 24) = 50;
      *(_QWORD *)(a8 + 64) = 0LL;
      *(_QWORD *)(a8 + 32) = a2;
      *(_QWORD *)(a8 + 40) = handle;
    }
    if ( !(unsigned int)BasepCopyFileCallback(20LL) )
    {
LABEL_90:
      RtlSetLastWin32Error(v20);
      goto LABEL_91;
    }
LABEL_31:
    v23 = v14;
    goto LABEL_32;
  }
  if ( (v11 & 0x20) != 0 )
  {
    v21 = a11;
    v22 = RtlFindAceByType(Acl, 0x12u, 0LL) != 0LL;
    v44 = v22;
    if ( (a11 || v22) && GetSecurityInfo(handle, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v43) )
      v11 &= ~0x20u;
  }
  else
  {
    v21 = a11;
  }
  if ( !pDacl )
    v11 &= ~4u;
  if ( !Acl )
    v11 &= 0xFFFFFFC7;
  if ( (v11 & 0xC) == 0 || GetSecurityDescriptorControl(hMem, &pControl, &dwRevision) )
  {
    if ( (v11 & 4) != 0 )
    {
      v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000;
      if ( v21 )
      {
        v27 = GetSecurityInfo(handle, SE_FILE_OBJECT, 1u, &v37, 0LL, 0LL, 0LL, &ppSecurityDescriptor);
        v28 = v37;
        if ( v27 )
          v28 = 0LL;
        v37 = v28;
        BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v28);
      }
    }
    if ( (v11 & 8) != 0 )
    {
      if ( (pControl & 0x2000) != 0 )
        v11 |= 0x40000000u;
      else
        v11 |= 0x10000000u;
    }
    if ( (v11 & 0x20) == 0 )
    {
LABEL_30:
      while ( v11 )
      {
        v25 = SetSecurityInfo(handle, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
        if ( !v25 )
          break;
        if ( (v11 & 3) != 0 )
        {
          if ( a8 )
          {
            *(_DWORD *)(a8 + 20) = 1;
            *(_DWORD *)(a8 + 24) = v25;
            *(_QWORD *)(a8 + 64) = 0LL;
            *(_QWORD *)(a8 + 32) = a2;
            *(_QWORD *)(a8 + 40) = handle;
          }
          if ( !(unsigned int)BasepCopyFileCallback(18LL) )
            goto LABEL_92;
          v11 &= 0xFFFFFFFC;
        }
        else
        {
          if ( a8 )
          {
            *(_DWORD *)(a8 + 20) = 1;
            *(_DWORD *)(a8 + 24) = v25;
            *(_QWORD *)(a8 + 64) = 0LL;
            *(_QWORD *)(a8 + 32) = a2;
            *(_QWORD *)(a8 + 40) = handle;
          }
          if ( !(unsigned int)BasepCopyFileCallback(16LL) )
            goto LABEL_92;
          v11 = 0;
        }
      }
      goto LABEL_31;
    }
    if ( v21 )
    {
      v29 = Acl;
      LOBYTE(v19) = 1;
      v30 = ppSacl;
    }
    else
    {
      if ( !v44 )
      {
LABEL_45:
        v26 = Acl;
        if ( P )
          v26 = (ACL *)P;
        Acl = v26;
        goto LABEL_30;
      }
      v29 = ppSacl;
      v19 = 0LL;
      v30 = Acl;
    }
    if ( (int)RtlpMergeSecurityAttributeInformation(v30, v29, &P, v19) < 0 )
      goto LABEL_30;
    goto LABEL_45;
  }
LABEL_91:
  *a10 = 1;
LABEL_92:
  v23 = 0;
LABEL_32:
  if ( hMem )
    LocalFree(hMem);
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( v43 )
    LocalFree(v43);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v23;
}
