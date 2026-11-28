/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x180004934
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000478C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180005064 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000FCDC (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x1800107C0 (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     AppContainerDeriveSidFromMoniker @ 0x1800201C0 (AppContainerDeriveSidFromMoniker.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180020DB0 (-Win32FromResult@@YAKJ@Z.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  unsigned int StructuredSystemAppDataPath; // ebx
  unsigned int v4; // edi
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v6; // r12
  PVOID v7; // r14
  void *v8; // rsi
  ACL *v9; // r15
  NTSTATUS v10; // eax
  ULONG v11; // eax
  int DaclSecurityDescriptor; // eax
  ULONG v13; // edi
  ACL *v14; // rax
  ULONG v15; // edi
  int v16; // eax
  PVOID v17; // rax
  ULONG v19; // eax
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp-49h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+51h] [rbp-48h] BYREF
  WORD Control; // [rsp+54h] [rbp-45h] BYREF
  ULONG LengthNeeded; // [rsp+58h] [rbp-41h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-39h] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-31h] BYREF
  PSID pSid; // [rsp+70h] [rbp-29h] BYREF
  ULONG Revision; // [rsp+78h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-19h] BYREF
  struct StateSpace::BucketRootPath *v29; // [rsp+88h] [rbp-11h] BYREF
  HKEY hKey; // [rsp+90h] [rbp-9h] BYREF
  PVOID Ace; // [rsp+98h] [rbp-1h] BYREF
  HKEY *v32; // [rsp+A0h] [rbp+7h]
  ULONG Information; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+ACh] [rbp+13h]

  v32 = a2;
  hKey = 0LL;
  phkResult = 0LL;
  dwDisposition = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &hKey, &v29);
  if ( !StructuredSystemAppDataPath )
  {
    v4 = *((_DWORD *)v29 + 2) + 5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v4);
    v6 = Heap;
    if ( Heap )
    {
      StructuredSystemAppDataPath = CommonHelper::StringCchCopyW(Heap, v4, *(const unsigned __int16 **)v29);
      if ( StructuredSystemAppDataPath )
        goto LABEL_38;
      StructuredSystemAppDataPath = CommonHelper::StringCchCatW(v6, v4, L"\\PSR");
      if ( StructuredSystemAppDataPath )
        goto LABEL_38;
      StructuredSystemAppDataPath = RegCreateKeyExW(hKey, v6, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, &dwDisposition);
      if ( StructuredSystemAppDataPath )
        goto LABEL_38;
      if ( dwDisposition != 1 )
      {
LABEL_37:
        *v32 = phkResult;
        goto LABEL_38;
      }
      Dacl = 0LL;
      pSid = 0LL;
      v7 = 0LL;
      LengthNeeded = 0;
      v8 = 0LL;
      v9 = 0LL;
      v10 = NtQuerySecurityObject(phkResult, 4u, 0LL, 0, &LengthNeeded);
      v11 = RtlNtStatusToDosErrorNoTeb(v10);
      StructuredSystemAppDataPath = v11;
      if ( v11 )
      {
        if ( v11 != 122 )
          goto LABEL_28;
        StructuredSystemAppDataPath = 0;
        v7 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
        if ( !v7 )
          goto LABEL_44;
        DaclSecurityDescriptor = NtQuerySecurityObject(phkResult, 4u, v7, LengthNeeded, &LengthNeeded);
        if ( DaclSecurityDescriptor < 0
          || (DaclPresent[0] = 0,
              DaclDefaulted = 0,
              DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v7, DaclPresent, &Dacl, &DaclDefaulted),
              DaclSecurityDescriptor < 0) )
        {
LABEL_47:
          v19 = RtlNtStatusToDosErrorNoTeb(DaclSecurityDescriptor);
          goto LABEL_48;
        }
        if ( Dacl )
        {
          Information = 0;
          v34 = 8LL;
          DaclSecurityDescriptor = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
          if ( DaclSecurityDescriptor >= 0 )
          {
            v13 = v34 + 80;
            v14 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v34 + 80));
            v9 = v14;
            if ( !v14 )
            {
              StructuredSystemAppDataPath = 14;
              goto LABEL_28;
            }
            DaclSecurityDescriptor = RtlCreateAcl(v14, v13, 2u);
            v15 = 0;
            if ( DaclSecurityDescriptor >= 0 )
            {
              v16 = AppContainerDeriveSidFromMoniker(*((_QWORD *)this + 3), &pSid);
              if ( v16 < 0 )
              {
                v19 = Win32FromResult(v16);
LABEL_48:
                StructuredSystemAppDataPath = v19;
                goto LABEL_28;
              }
              DaclSecurityDescriptor = RtlAddAccessAllowedAceEx(v9, 2u, 0, 1u, pSid);
              if ( DaclSecurityDescriptor >= 0 )
              {
                if ( Information )
                {
                  do
                  {
                    Ace = 0LL;
                    DaclSecurityDescriptor = RtlGetAce(Dacl, v15, &Ace);
                    if ( DaclSecurityDescriptor < 0 )
                      goto LABEL_47;
                    DaclSecurityDescriptor = RtlAddAce(v9, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                    if ( DaclSecurityDescriptor < 0 )
                      goto LABEL_47;
                  }
                  while ( ++v15 < Information );
                }
                v17 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
                v8 = v17;
                if ( v17 )
                {
                  DaclSecurityDescriptor = RtlCreateSecurityDescriptor(v17, 1u);
                  if ( DaclSecurityDescriptor >= 0 )
                  {
                    DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(v8, 1u, v9, 0);
                    if ( DaclSecurityDescriptor >= 0 )
                    {
                      Control = 0;
                      Revision = 0;
                      DaclSecurityDescriptor = RtlGetControlSecurityDescriptor(v7, &Control, &Revision);
                      if ( DaclSecurityDescriptor >= 0 )
                      {
                        DaclSecurityDescriptor = RtlSetControlSecurityDescriptor(v8, Control & 0x500, Control & 0x500);
                        if ( DaclSecurityDescriptor >= 0 )
                        {
                          DaclSecurityDescriptor = NtSetSecurityObject(phkResult, 4u, v8);
                          if ( DaclSecurityDescriptor >= 0 )
                          {
LABEL_28:
                            if ( pSid )
                            {
                              RtlFreeSid(pSid);
                              pSid = 0LL;
                            }
                            if ( v7 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
                            if ( v8 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
                            if ( v9 )
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
                            if ( !StructuredSystemAppDataPath )
                              goto LABEL_37;
LABEL_38:
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
                            if ( !StructuredSystemAppDataPath )
                              return StructuredSystemAppDataPath;
                            goto LABEL_41;
                          }
                        }
                      }
                    }
                  }
                  goto LABEL_47;
                }
LABEL_44:
                StructuredSystemAppDataPath = 14;
                goto LABEL_28;
              }
            }
          }
          goto LABEL_47;
        }
      }
      StructuredSystemAppDataPath = 1359;
      goto LABEL_28;
    }
    StructuredSystemAppDataPath = 14;
  }
LABEL_41:
  if ( phkResult )
    RegCloseKey(phkResult);
  return StructuredSystemAppDataPath;
}
