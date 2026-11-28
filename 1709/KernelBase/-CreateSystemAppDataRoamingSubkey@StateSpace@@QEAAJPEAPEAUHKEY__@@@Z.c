/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180003DC0
 * Callers:
 *     _lambda_9329f4caea6a3148afc7556d4ce2da10_::operator() @ 0x1800033F8 (_lambda_9329f4caea6a3148afc7556d4ce2da10_--operator().c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800CD868 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180050390 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerDeriveSidFromMoniker @ 0x1800696B0 (AppContainerDeriveSidFromMoniker.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(char **this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v5; // esi
  unsigned __int64 v6; // rdi
  PVOID Heap; // rax
  _WORD *v8; // rbx
  int v9; // eax
  int v10; // r10d
  unsigned __int64 v11; // rcx
  _WORD *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  signed __int64 v17; // r9
  __int16 v18; // ax
  unsigned int Key; // eax
  NTSTATUS v20; // eax
  signed int v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS DaclSecurityDescriptor; // eax
  NTSTATUS v24; // eax
  ULONG v25; // edi
  ACL *v26; // rax
  ACL *v27; // rbx
  NTSTATUS Acl; // eax
  char *v29; // rcx
  int v30; // eax
  NTSTATUS v31; // eax
  ULONG v32; // edi
  NTSTATUS v33; // eax
  NTSTATUS v34; // eax
  PVOID v35; // rax
  void *v36; // rdi
  NTSTATUS v37; // eax
  NTSTATUS ControlSecurityDescriptor; // eax
  __int16 v39; // ax
  __int16 v40; // dx
  unsigned __int64 v42; // r9
  __int64 v43; // rdx
  DWORD LastError; // edi
  unsigned int v45; // eax
  __int64 v46; // rdx
  int LengthNeeded; // [rsp+28h] [rbp-89h]
  int LengthNeededa; // [rsp+28h] [rbp-89h]
  int LengthNeededb; // [rsp+28h] [rbp-89h]
  int LengthNeededc; // [rsp+28h] [rbp-89h]
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp-59h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+59h] [rbp-58h] BYREF
  WORD Control; // [rsp+5Ch] [rbp-55h] BYREF
  ULONG Length; // [rsp+60h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-49h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+70h] [rbp-41h]
  int v57; // [rsp+78h] [rbp-39h]
  PACL v58; // [rsp+80h] [rbp-31h]
  PSID pSid; // [rsp+88h] [rbp-29h]
  ULONG Revision; // [rsp+90h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+98h] [rbp-19h] BYREF
  PVOID v62; // [rsp+A0h] [rbp-11h]
  struct StateSpace::BucketRootPath *v63; // [rsp+A8h] [rbp-9h] BYREF
  HKEY v64; // [rsp+B0h] [rbp-1h] BYREF
  PVOID Ace; // [rsp+B8h] [rbp+7h] BYREF
  PVOID P; // [rsp+C0h] [rbp+Fh]
  ULONG Information; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v68; // [rsp+CCh] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v64 = 0LL;
  Handle = 0LL;
  v57 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath((StateSpace *)this, &v64, &v63);
  v5 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x49B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      LengthNeeded);
    goto LABEL_59;
  }
  v6 = *((unsigned int *)v63 + 2) + 5LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v6);
  v62 = Heap;
  v8 = Heap;
  if ( !Heap )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A0,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      LengthNeeded);
    goto LABEL_57;
  }
  v9 = RtlStringCchCopyW((unsigned __int16 *)Heap, v6, *(const unsigned __int16 **)v63);
  if ( v9 < 0 )
  {
    v42 = (unsigned int)v9;
    v43 = 1187LL;
LABEL_100:
    v45 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v43,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)v42,
            LengthNeeded);
    goto LABEL_101;
  }
  v10 = 0;
  if ( v6 > 0x7FFFFFFF )
    v10 = -1073741811;
  if ( v10 >= 0 )
  {
    v11 = v6;
    v12 = v8;
    v10 = 0;
    while ( *v12 )
    {
      ++v12;
      if ( !--v11 )
        goto LABEL_65;
    }
    if ( v11 )
    {
      v13 = v6 - v11;
      goto LABEL_13;
    }
LABEL_65:
    v10 = -1073741811;
  }
  v13 = 0LL;
LABEL_13:
  if ( v10 < 0 )
    goto LABEL_99;
  v14 = (char *)&v8[v13];
  v10 = 0;
  v15 = v6 - v13;
  if ( v6 == v13 )
    goto LABEL_67;
  v16 = 2147483646LL;
  v17 = (char *)L"\\PSR" - v14;
  while ( v16 )
  {
    v18 = *(_WORD *)&v14[v17];
    if ( !v18 )
      break;
    *(_WORD *)v14 = v18;
    --v16;
    v14 += 2;
    if ( !--v15 )
      goto LABEL_67;
  }
  if ( !v15 )
  {
LABEL_67:
    v14 -= 2;
    v10 = -2147483643;
  }
  *(_WORD *)v14 = 0;
  if ( v10 < 0 )
  {
LABEL_99:
    v42 = (unsigned int)v10;
    v43 = 1189LL;
    goto LABEL_100;
  }
  if ( Handle )
  {
    LastError = GetLastError();
    RegCloseKey((HKEY)Handle);
    SetLastError_0(LastError);
  }
  Handle = 0LL;
  Key = RegCreateKeyExInternalW(v64, v8, 0LL, 0LL);
  if ( Key )
  {
    v45 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x4AD,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)Key,
            0);
LABEL_101:
    v5 = v45;
    goto LABEL_57;
  }
  if ( v57 != 1 )
  {
LABEL_56:
    v5 = 0;
    *a2 = (HKEY)Handle;
    Handle = 0LL;
    goto LABEL_57;
  }
  Dacl = 0LL;
  Length = 0;
  v20 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &Length);
  v21 = RtlNtStatusToDosErrorNoTeb(v20);
  v5 = v21;
  if ( v21 > 0 )
    v5 = (unsigned __int16)v21 | 0x80070000;
  if ( (v5 & 0x80000000) == 0 )
  {
    v5 = -2147023537;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007054FLL,
      LengthNeededa);
  }
  else
  {
    if ( v5 == -2147024774 )
    {
      SecurityDescriptor = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
      if ( SecurityDescriptor )
      {
        v22 = NtQuerySecurityObject(Handle, 4u, SecurityDescriptor, Length, &Length);
        if ( v22 < 0 )
        {
          v5 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x4D6,
                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v22,
                 LengthNeededb);
        }
        else
        {
          DaclPresent[0] = 0;
          DaclDefaulted = 0;
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, DaclPresent, &Dacl, &DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            v5 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x4DC,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)DaclSecurityDescriptor,
                   LengthNeededb);
          }
          else if ( Dacl )
          {
            Information = 0;
            v68 = 8LL;
            v24 = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
            if ( v24 >= 0 )
            {
              v25 = v68 + 80;
              v26 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v68 + 80));
              v58 = v26;
              v27 = v26;
              if ( v26 )
              {
                Acl = RtlCreateAcl(v26, v25, 2u);
                if ( Acl >= 0 )
                {
                  v29 = this[3];
                  pSid = 0LL;
                  v30 = AppContainerDeriveSidFromMoniker(v29);
                  v5 = v30;
                  if ( v30 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      (void *)0x4F7,
                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)(unsigned int)v30,
                      LengthNeededb);
                  }
                  else
                  {
                    v31 = RtlAddAccessAllowedAceEx(v27, 2u, 0, 1u, pSid);
                    if ( v31 >= 0 )
                    {
                      v32 = 0;
                      if ( Information )
                      {
                        while ( 1 )
                        {
                          Ace = 0LL;
                          v33 = RtlGetAce(Dacl, v32, &Ace);
                          if ( v33 < 0 )
                            break;
                          v34 = RtlAddAce(v27, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                          if ( v34 < 0 )
                          {
                            v5 = wil::details::in1diag3::Return_NtStatus(
                                   retaddr,
                                   (void *)0x50A,
                                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                   (const char *)(unsigned int)v34,
                                   LengthNeededc);
                            goto LABEL_92;
                          }
                          if ( ++v32 >= Information )
                            goto LABEL_43;
                        }
                        v5 = wil::details::in1diag3::Return_NtStatus(
                               retaddr,
                               (void *)0x507,
                               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                               (const char *)(unsigned int)v33,
                               LengthNeededc);
                        goto LABEL_92;
                      }
LABEL_43:
                      v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
                      P = v35;
                      v36 = v35;
                      if ( v35 )
                      {
                        v37 = RtlCreateSecurityDescriptor(v35, 1u);
                        if ( v37 >= 0 )
                        {
                          v27 = v58;
                          ControlSecurityDescriptor = RtlSetDaclSecurityDescriptor(v36, 1u, v58, 0);
                          if ( ControlSecurityDescriptor < 0 )
                          {
                            v46 = 1301LL;
                          }
                          else
                          {
                            Control = 0;
                            Revision = 0;
                            ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(
                                                          SecurityDescriptor,
                                                          &Control,
                                                          &Revision);
                            if ( ControlSecurityDescriptor < 0 )
                            {
                              v46 = 1308LL;
                            }
                            else
                            {
                              v39 = 256;
                              if ( (Control & 0x100) == 0 )
                                v39 = 0;
                              v40 = 1024;
                              if ( (Control & 0x400) == 0 )
                                v40 = 0;
                              ControlSecurityDescriptor = RtlSetControlSecurityDescriptor(v36, v40 | v39, v40 | v39);
                              if ( ControlSecurityDescriptor < 0 )
                              {
                                v46 = 1314LL;
                              }
                              else
                              {
                                ControlSecurityDescriptor = NtSetSecurityObject(Handle, 4u, v36);
                                if ( ControlSecurityDescriptor >= 0 )
                                {
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                                  if ( pSid )
                                    RtlFreeSid(pSid);
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
                                  v8 = v62;
                                  goto LABEL_56;
                                }
                                v46 = 1317LL;
                              }
                            }
                          }
                          v5 = wil::details::in1diag3::Return_NtStatus(
                                 retaddr,
                                 (void *)v46,
                                 (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                 (const char *)(unsigned int)ControlSecurityDescriptor,
                                 LengthNeededc);
                          goto LABEL_90;
                        }
                        v5 = wil::details::in1diag3::Return_NtStatus(
                               retaddr,
                               (void *)0x512,
                               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                               (const char *)(unsigned int)v37,
                               LengthNeededc);
                      }
                      else
                      {
                        v5 = -2147024882;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x50F,
                          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                          (const char *)0x8007000ELL,
                          LengthNeededc);
                      }
                      v27 = v58;
LABEL_90:
                      if ( v36 )
                      {
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                        v27 = v58;
                      }
                      goto LABEL_92;
                    }
                    v5 = wil::details::in1diag3::Return_NtStatus(
                           retaddr,
                           (void *)0x4FA,
                           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                           (const char *)(unsigned int)v31,
                           LengthNeededc);
                  }
LABEL_92:
                  if ( pSid )
                    RtlFreeSid(pSid);
                  goto LABEL_94;
                }
                v5 = wil::details::in1diag3::Return_NtStatus(
                       retaddr,
                       (void *)0x4F3,
                       (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                       (const char *)(unsigned int)Acl,
                       LengthNeededb);
              }
              else
              {
                v5 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x4F0,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)0x8007000ELL,
                  LengthNeededb);
              }
LABEL_94:
              if ( v27 )
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
              goto LABEL_96;
            }
            v5 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x4E8,
                   (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                   (const char *)(unsigned int)v24,
                   LengthNeededb);
          }
          else
          {
            v5 = -2147023537;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4DF,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)0x8007054FLL,
              LengthNeededb);
          }
        }
      }
      else
      {
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D1,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)0x8007000ELL,
          LengthNeededa);
      }
LABEL_96:
      if ( SecurityDescriptor )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SecurityDescriptor);
      v8 = v62;
      goto LABEL_57;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v5,
      LengthNeededa);
  }
LABEL_57:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
LABEL_59:
  if ( Handle )
    RegCloseKey((HKEY)Handle);
  return v5;
}
