/*
 * XREFs of ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800166F0
 * Callers:
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180004C44 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180015D78 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180015700 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180021270 (AppContainerDeriveSidFromMoniker.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::CreateSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  ACL *v2; // rsi
  unsigned int StructuredSystemAppDataPath; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int16 *Heap; // r12
  NTSTATUS v8; // eax
  NTSTATUS v9; // r10d
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  char *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  signed __int64 v16; // r9
  __int16 v17; // ax
  PVOID v18; // r15
  void *v19; // r14
  NTSTATUS v20; // eax
  ULONG v21; // eax
  int v22; // eax
  int DaclSecurityDescriptor; // eax
  ULONG v24; // ebx
  ACL *v25; // rax
  signed int v26; // eax
  ULONG v27; // ebx
  int SecurityDescriptor; // eax
  PVOID v29; // rax
  __int16 v30; // ax
  __int16 v31; // dx
  BOOLEAN DaclDefaulted; // [rsp+50h] [rbp-49h] BYREF
  BOOLEAN DaclPresent[3]; // [rsp+51h] [rbp-48h] BYREF
  WORD Control; // [rsp+54h] [rbp-45h] BYREF
  ULONG Length; // [rsp+58h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-39h]
  int v38; // [rsp+68h] [rbp-31h]
  PSID pSid; // [rsp+70h] [rbp-29h] BYREF
  ULONG Revision; // [rsp+78h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-19h] BYREF
  struct StateSpace::BucketRootPath *v42; // [rsp+88h] [rbp-11h] BYREF
  HKEY v43; // [rsp+90h] [rbp-9h] BYREF
  PVOID Ace; // [rsp+98h] [rbp-1h] BYREF
  HKEY *v45; // [rsp+A0h] [rbp+7h]
  ULONG Information; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v47; // [rsp+ACh] [rbp+13h]

  v2 = 0LL;
  v45 = a2;
  v43 = 0LL;
  Handle = 0LL;
  v38 = 0;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v43, (unsigned __int16 ***)&v42);
  if ( !StructuredSystemAppDataPath )
  {
    v5 = (unsigned int)(*((_DWORD *)v42 + 2) + 5);
    v6 = (unsigned int)v5;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
    if ( Heap )
    {
      v8 = RtlStringCchCopyW(Heap, (unsigned int)v6, *(const unsigned __int16 **)v42);
      StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v8);
      if ( StructuredSystemAppDataPath )
        goto LABEL_61;
      v9 = 0;
      if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
        v9 = -1073741811;
      if ( v9 >= 0 )
      {
        v10 = v6;
        v11 = Heap;
        v9 = 0;
        if ( v6 )
        {
          while ( *v11 )
          {
            ++v11;
            if ( !--v10 )
              goto LABEL_66;
          }
          if ( v10 )
          {
            v12 = v6 - v10;
LABEL_13:
            if ( v9 >= 0 )
            {
              v13 = (char *)&Heap[v12];
              v9 = 0;
              v14 = v6 - v12;
              if ( v6 == v12 )
                goto LABEL_68;
              v15 = 2147483646LL;
              v16 = (char *)L"\\PSR" - v13;
              while ( v15 )
              {
                v17 = *(_WORD *)&v13[v16];
                if ( !v17 )
                  break;
                *(_WORD *)v13 = v17;
                --v15;
                v13 += 2;
                if ( !--v14 )
                  goto LABEL_68;
              }
              if ( !v14 )
              {
LABEL_68:
                v13 -= 2;
                v9 = -2147483643;
              }
              *(_WORD *)v13 = 0;
            }
            StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v9);
            if ( StructuredSystemAppDataPath )
              goto LABEL_61;
            StructuredSystemAppDataPath = RegCreateKeyExInternalW(v43, Heap, 0LL, 0LL);
            if ( StructuredSystemAppDataPath )
              goto LABEL_61;
            if ( v38 != 1 )
            {
LABEL_60:
              *v45 = (HKEY)Handle;
              goto LABEL_61;
            }
            pSid = 0LL;
            Length = 0;
            v18 = 0LL;
            v19 = 0LL;
            Dacl = 0LL;
            v20 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &Length);
            v21 = RtlNtStatusToDosErrorNoTeb(v20);
            StructuredSystemAppDataPath = v21;
            if ( !v21 )
              goto LABEL_83;
            if ( v21 != 122 )
              goto LABEL_51;
            StructuredSystemAppDataPath = 0;
            v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
            if ( !v18 )
            {
              StructuredSystemAppDataPath = 14;
              goto LABEL_51;
            }
            v22 = NtQuerySecurityObject(Handle, 4u, v18, Length, &Length);
            if ( v22 < 0 )
            {
              StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(v22);
              goto LABEL_51;
            }
            DaclPresent[0] = 0;
            DaclDefaulted = 0;
            DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v18, DaclPresent, &Dacl, &DaclDefaulted);
            if ( DaclSecurityDescriptor < 0 )
              goto LABEL_50;
            if ( Dacl )
            {
              Information = 0;
              v47 = 8LL;
              DaclSecurityDescriptor = RtlQueryInformationAcl(Dacl, &Information, 0xCu, AclSizeInformation);
              if ( DaclSecurityDescriptor < 0 )
                goto LABEL_50;
              v24 = v47 + 80;
              v25 = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v47 + 80));
              v2 = v25;
              if ( !v25 )
              {
                StructuredSystemAppDataPath = 14;
                goto LABEL_51;
              }
              DaclSecurityDescriptor = RtlCreateAcl(v25, v24, 2u);
              if ( DaclSecurityDescriptor < 0 )
                goto LABEL_50;
              v26 = AppContainerDeriveSidFromMoniker(*((_QWORD *)this + 3), &pSid);
              if ( v26 < 0 )
              {
                if ( (v26 & 0x1FFF0000) == 0x70000 )
                {
                  StructuredSystemAppDataPath = (unsigned __int16)v26;
                  goto LABEL_51;
                }
                goto LABEL_80;
              }
              DaclSecurityDescriptor = RtlAddAccessAllowedAceEx(v2, 2u, 0, 1u, pSid);
              if ( DaclSecurityDescriptor < 0 )
                goto LABEL_50;
              v27 = 0;
              if ( Information )
              {
                while ( 1 )
                {
                  Ace = 0LL;
                  SecurityDescriptor = RtlGetAce(Dacl, v27, &Ace);
                  if ( SecurityDescriptor < 0 )
                    break;
                  SecurityDescriptor = RtlAddAce(v2, 2u, 0xFFFFFFFF, Ace, *((unsigned __int16 *)Ace + 1));
                  if ( SecurityDescriptor < 0 )
                    break;
                  if ( ++v27 >= Information )
                    goto LABEL_40;
                }
LABEL_79:
                v26 = RtlNtStatusToDosErrorNoTeb(SecurityDescriptor);
LABEL_80:
                StructuredSystemAppDataPath = v26;
                goto LABEL_51;
              }
LABEL_40:
              v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
              v19 = v29;
              if ( !v29 )
              {
                StructuredSystemAppDataPath = 14;
                goto LABEL_51;
              }
              SecurityDescriptor = RtlCreateSecurityDescriptor(v29, 1u);
              if ( SecurityDescriptor < 0 )
                goto LABEL_79;
              DaclSecurityDescriptor = RtlSetDaclSecurityDescriptor(v19, 1u, v2, 0);
              if ( DaclSecurityDescriptor < 0 )
                goto LABEL_50;
              Control = 0;
              Revision = 0;
              DaclSecurityDescriptor = RtlGetControlSecurityDescriptor(v18, &Control, &Revision);
              if ( DaclSecurityDescriptor < 0 )
                goto LABEL_50;
              v30 = 256;
              if ( (Control & 0x100) == 0 )
                v30 = 0;
              v31 = 1024;
              if ( (Control & 0x400) == 0 )
                v31 = 0;
              DaclSecurityDescriptor = RtlSetControlSecurityDescriptor(v19, v31 | v30, v31 | v30);
              if ( DaclSecurityDescriptor < 0
                || (DaclSecurityDescriptor = NtSetSecurityObject(Handle, 4u, v19), DaclSecurityDescriptor < 0) )
              {
LABEL_50:
                StructuredSystemAppDataPath = RtlNtStatusToDosErrorNoTeb(DaclSecurityDescriptor);
              }
            }
            else
            {
LABEL_83:
              StructuredSystemAppDataPath = 1359;
            }
LABEL_51:
            if ( pSid )
            {
              RtlFreeSid(pSid);
              pSid = 0LL;
            }
            if ( v18 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
            if ( v19 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
            if ( v2 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
            if ( !StructuredSystemAppDataPath )
              goto LABEL_60;
LABEL_61:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
            if ( !StructuredSystemAppDataPath )
              return StructuredSystemAppDataPath;
            goto LABEL_64;
          }
        }
LABEL_66:
        v9 = -1073741811;
      }
      v12 = 0LL;
      goto LABEL_13;
    }
    StructuredSystemAppDataPath = 14;
  }
LABEL_64:
  if ( Handle )
    RegCloseKey((HKEY)Handle);
  return StructuredSystemAppDataPath;
}
