/*
 * XREFs of BasepCopySecurityInformation @ 0x18000A4E8
 * Callers:
 *     ReplaceFileExInternal @ 0x18000B310 (ReplaceFileExInternal.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 * Callees:
 *     GetSecurityDescriptorControl @ 0x18000A940 (GetSecurityDescriptorControl.c)
 *     BasepCopyCreatorOwnerACE @ 0x18000A95C (BasepCopyCreatorOwnerACE.c)
 *     BasepCopyFileCallback @ 0x180015500 (BasepCopyFileCallback.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     IsSetSecurityInfoPresent @ 0x180085374 (IsSetSecurityInfoPresent.c)
 */

__int64 __fastcall BasepCopySecurityInformation(
        __int64 a1,
        void *a2,
        int a3,
        __int64 a4,
        HANDLE handle,
        int a6,
        SECURITY_INFORMATION LastError,
        __int64 a8,
        char a9,
        _DWORD *a10,
        int a11)
{
  SECURITY_INFORMATION v11; // edi
  unsigned __int8 v14; // r14
  __int64 v15; // rbx
  HANDLE v16; // r15
  int v17; // r12d
  char v18; // r9
  int v19; // r8d
  int v20; // edx
  SECURITY_INFORMATION v21; // r8d
  __int64 v22; // r9
  bool v23; // al
  bool v25; // cf
  DWORD v26; // eax
  ACL *v27; // rcx
  DWORD v28; // eax
  PSID v29; // r8
  PACL v30; // rdx
  PACL v31; // rcx
  __int64 v32; // rdx
  WORD pControl; // [rsp+40h] [rbp-59h] BYREF
  PACL Acl; // [rsp+48h] [rbp-51h] BYREF
  PVOID P; // [rsp+50h] [rbp-49h] BYREF
  PACL pDacl; // [rsp+58h] [rbp-41h] BYREF
  SECURITY_INFORMATION SecurityInfo; // [rsp+60h] [rbp-39h]
  DWORD dwRevision; // [rsp+64h] [rbp-35h] BYREF
  PSID v39; // [rsp+68h] [rbp-31h] BYREF
  PACL ppSacl; // [rsp+70h] [rbp-29h] BYREF
  PSID ppsidOwner; // [rsp+78h] [rbp-21h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+80h] [rbp-19h] BYREF
  PSID psidGroup; // [rsp+88h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR ppSecurityDescriptor; // [rsp+90h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR v45; // [rsp+98h] [rbp-1h] BYREF
  bool v46; // [rsp+E0h] [rbp+47h]
  signed __int32 v47; // [rsp+F0h] [rbp+57h] BYREF

  v47 = a3;
  v11 = LastError;
  pDacl = 0LL;
  Acl = 0LL;
  ppSacl = 0LL;
  v14 = 0;
  P = 0LL;
  v46 = 0;
  ppsidOwner = 0LL;
  psidGroup = 0LL;
  v39 = 0LL;
  hMem = 0LL;
  v45 = 0LL;
  ppSecurityDescriptor = 0LL;
  pControl = 0;
  dwRevision = 0;
  SecurityInfo = LastError;
  if ( !a1 || !a4 || !(unsigned __int8)IsSetSecurityInfoPresent() )
    goto LABEL_105;
  if ( (a9 & 8) == 0 )
  {
    if ( (v11 & 0xFFFFFFDF) != 0 )
    {
      v32 = a8;
      if ( a8 )
      {
        *(_QWORD *)(a8 + 40) = handle;
        *(_DWORD *)(v32 + 20) = 1;
        *(_DWORD *)(v32 + 24) = 50;
        *(_QWORD *)(v32 + 64) = 0LL;
        *(_QWORD *)(v32 + 32) = a2;
      }
      if ( (unsigned int)BasepCopyFileCallback(20LL) )
        goto LABEL_30;
      goto LABEL_31;
    }
LABEL_105:
    v14 = 1;
    goto LABEL_31;
  }
  v15 = a8;
  v16 = handle;
  if ( (v11 & 4) != 0 )
  {
    v25 = a3 < 0;
    v17 = a6;
    if ( !v25 || (a6 & 0x40000) == 0 )
    {
      v11 &= ~4u;
      if ( a8 )
      {
        *(_DWORD *)(a8 + 20) = 1;
        *(_DWORD *)(v15 + 24) = 5;
        *(_QWORD *)(v15 + 64) = 0LL;
        *(_QWORD *)(v15 + 32) = a2;
        *(_QWORD *)(v15 + 40) = v16;
      }
      if ( !(unsigned int)BasepCopyFileCallback(16LL) )
        goto LABEL_31;
    }
  }
  else
  {
    v17 = a6;
  }
  v18 = LastError;
  if ( (LastError & 3) != 0 && (_bittest(&v47, 0x1Fu) & ((v17 & 0x80000) != 0)) == 0 )
  {
    v11 &= 0xFFFFFFFC;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 5;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    if ( !(unsigned int)BasepCopyFileCallback(17LL) )
      goto LABEL_31;
    v18 = LastError;
  }
  v19 = v47;
  if ( (v18 & 8) == 0 )
    goto LABEL_9;
  if ( (v47 & 0x1000000) == 0 || (v20 = a6, (a6 & 0x1000000) == 0) )
  {
    v11 &= ~8u;
    if ( v15 )
    {
      *(_DWORD *)(v15 + 20) = 1;
      *(_DWORD *)(v15 + 24) = 1314;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 32) = a2;
      *(_QWORD *)(v15 + 40) = v16;
    }
    if ( !(unsigned int)BasepCopyFileCallback(19LL) )
      goto LABEL_31;
    v19 = v47;
    v18 = LastError;
LABEL_9:
    v20 = a6;
  }
  if ( (v18 & 0x20) != 0 && ((v20 & 0x80040000) != -2147221504 || v19 >= 0) )
    v11 &= ~0x20u;
  if ( (v18 & 0x10) == 0 || (v19 & 0x80020000) != 0 && (v20 & 0x80000) != 0 )
    goto LABEL_108;
  v11 &= ~0x10u;
  if ( v15 )
  {
    *(_DWORD *)(v15 + 20) = 1;
    *(_DWORD *)(v15 + 24) = 5;
    *(_QWORD *)(v15 + 64) = 0LL;
    *(_QWORD *)(v15 + 32) = a2;
    *(_QWORD *)(v15 + 40) = v16;
  }
  if ( (unsigned int)BasepCopyFileCallback(19LL) )
  {
LABEL_108:
    if ( v11 )
    {
      v21 = v11 | 1;
      if ( !a11 )
        v21 = SecurityInfo;
      LastError = GetSecurityInfo(a2, SE_FILE_OBJECT, v21, &ppsidOwner, &psidGroup, &pDacl, &Acl, &hMem);
      if ( !LastError )
      {
        if ( (v11 & 0x20) != 0 )
        {
          v23 = RtlFindAceByType(Acl, 0x12u, 0LL) != 0LL;
          v46 = v23;
          if ( a11 || v23 )
          {
            if ( GetSecurityInfo(v16, SE_FILE_OBJECT, 0x20u, 0LL, 0LL, 0LL, &ppSacl, &v45) )
              v11 &= ~0x20u;
          }
        }
        if ( !pDacl )
          v11 &= ~4u;
        if ( !Acl )
          v11 &= 0xFFFFFFC7;
        if ( (v11 & 0xC) != 0 && !GetSecurityDescriptorControl(hMem, &pControl, &dwRevision) )
        {
          *a10 = 1;
          goto LABEL_31;
        }
        if ( (v11 & 4) != 0 )
        {
          v11 |= (pControl & 0x1000) != 0 ? 0x80000000 : 0x20000000;
          if ( a11 )
          {
            v28 = GetSecurityInfo(v16, SE_FILE_OBJECT, 1u, &v39, 0LL, 0LL, 0LL, &ppSecurityDescriptor);
            v29 = v39;
            if ( v28 )
              v29 = 0LL;
            v39 = v29;
            BasepCopyCreatorOwnerACE(pDacl, ppsidOwner, v29);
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
LABEL_29:
          while ( v11 )
          {
            v26 = SetSecurityInfo(v16, SE_FILE_OBJECT, v11, ppsidOwner, psidGroup, pDacl, Acl);
            if ( !v26 )
              break;
            if ( (v11 & 3) != 0 )
            {
              if ( v15 )
              {
                *(_DWORD *)(v15 + 20) = 1;
                *(_DWORD *)(v15 + 24) = v26;
                *(_QWORD *)(v15 + 64) = 0LL;
                *(_QWORD *)(v15 + 32) = a2;
                *(_QWORD *)(v15 + 40) = v16;
              }
              if ( !(unsigned int)BasepCopyFileCallback(18LL) )
                goto LABEL_31;
              v11 &= 0xFFFFFFFC;
            }
            else
            {
              if ( v15 )
              {
                *(_DWORD *)(v15 + 20) = 1;
                *(_DWORD *)(v15 + 24) = v26;
                *(_QWORD *)(v15 + 64) = 0LL;
                *(_QWORD *)(v15 + 32) = a2;
                *(_QWORD *)(v15 + 40) = v16;
              }
              if ( !(unsigned int)BasepCopyFileCallback(16LL) )
                goto LABEL_31;
              v11 = 0;
            }
          }
          goto LABEL_30;
        }
        if ( a11 )
        {
          v30 = Acl;
          LOBYTE(v22) = 1;
          v31 = ppSacl;
        }
        else
        {
          if ( !v46 )
          {
LABEL_46:
            v27 = Acl;
            if ( P )
              v27 = (ACL *)P;
            Acl = v27;
            goto LABEL_29;
          }
          v30 = ppSacl;
          v22 = 0LL;
          v31 = Acl;
        }
        if ( (int)RtlpMergeSecurityAttributeInformation(v31, v30, &P, v22) < 0 )
          goto LABEL_29;
        goto LABEL_46;
      }
      if ( RtlGetLastNtStatus() != -1073741637 )
        goto LABEL_91;
      if ( v15 )
      {
        *(_DWORD *)(v15 + 20) = 1;
        *(_DWORD *)(v15 + 24) = 50;
        *(_QWORD *)(v15 + 64) = 0LL;
        *(_QWORD *)(v15 + 32) = a2;
        *(_QWORD *)(v15 + 40) = v16;
      }
      if ( !(unsigned int)BasepCopyFileCallback(20LL) )
      {
LABEL_91:
        RtlSetLastWin32Error(LastError);
        *a10 = 1;
        goto LABEL_31;
      }
    }
LABEL_30:
    v14 = 1;
  }
LABEL_31:
  if ( hMem )
    LocalFree(hMem);
  if ( ppSecurityDescriptor )
    LocalFree(ppSecurityDescriptor);
  if ( v45 )
    LocalFree(v45);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v14;
}
