/*
 * XREFs of Internal_EnumUILanguages @ 0x18002A850
 * Callers:
 *     EnumUILanguagesW @ 0x18002A830 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x180082094 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 *     GetSystemDefaultUILanguage @ 0x1800771A0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800BB3F0 (NlsDispatchAnsiEnumProc.c)
 *     RtlStringCbCopyW @ 0x1800BB66C (RtlStringCbCopyW.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  unsigned int v8; // r13d
  int v10; // edi
  int v11; // ecx
  int v12; // ebx
  NTSTATUS v13; // eax
  int v14; // edi
  LANGID SystemDefaultUILanguage; // cx
  PWCH v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  PVOID ProcessHeap; // rcx
  _QWORD *v20; // r14
  __int64 v21; // rbx
  unsigned int v22; // r13d
  _WORD *v23; // r13
  __int64 v24; // r8
  __int64 v25; // rax
  ULONG v27; // ecx
  _WORD *v28; // r9
  __int64 v29; // rdx
  LANGID v30; // ax
  PWCH Buffer; // rcx
  int v32; // eax
  _WORD *v33; // r9
  __int16 v34; // dx
  ULONG v35; // eax
  PVOID v36; // rax
  __int64 v37; // rbx
  PCWSTR *v38; // rbx
  int v39; // r14d
  PCWSTR v40; // r9
  DWORD v41; // eax
  int v42; // eax
  PVOID *v43; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v46[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  DWORD Lcid; // [rsp+80h] [rbp-80h] BYREF
  int v51; // [rsp+84h] [rbp-7Ch]
  int v52; // [rsp+88h] [rbp-78h]
  int v53; // [rsp+8Ch] [rbp-74h]
  int v54; // [rsp+90h] [rbp-70h]
  int v55; // [rsp+94h] [rbp-6Ch]
  _WORD v56[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v57; // [rsp+A0h] [rbp-60h]
  _QWORD *Heap; // [rsp+A8h] [rbp-58h]
  _WORD v59[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v60[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v61[176]; // [rsp+370h] [rbp+270h] BYREF

  LODWORD(v4) = 0;
  v55 = a4;
  LanguageId = 0;
  v46[0] = 0;
  v45 = 0LL;
  v8 = 1;
  v51 = 1;
  if ( !a1 )
  {
    v27 = 87;
    goto LABEL_52;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v27 = 1004;
LABEL_52:
    SetLastError_0(v27);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0LL);
  v11 = a2 | 4;
  if ( v10 )
    v11 = a2;
  v12 = v11 | 0x20;
  if ( (v11 & 0x70) != 0 )
    v12 = v11;
  if ( (v12 & 0x80u) != 0 )
    v13 = RtlpInitializeLangRegistryInfo(&v45);
  else
    v13 = RtlpCreateProcessRegistryInfo(&v45);
  if ( v13 < 0 )
  {
    v27 = RtlNtStatusToDosError(v13);
    goto LABEL_52;
  }
  v14 = v12;
  if ( (v12 & 0x40) == 0 )
    goto LABEL_24;
  P = 0LL;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v45, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else if ( P )
  {
    goto LABEL_69;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v45, &P) )
    goto LABEL_20;
  if ( P )
  {
LABEL_69:
    LOBYTE(v4) = 1;
    v29 = 28LL * *(__int16 *)(*((_QWORD *)P + 3) + 4LL);
    v30 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v29 + 4);
    LanguageId = v30;
    if ( !v30 )
      goto LABEL_20;
    if ( (v12 & 4) != 0 )
    {
      if ( v30 == 5120 )
      {
        v30 = 4096;
        LanguageId = 4096;
      }
      if ( !(unsigned int)NlsConvertIntegerToString(v30, 16LL, 4LL, v59, 260) )
      {
        if ( a4 )
        {
          Buffer = v59;
LABEL_77:
          v32 = a1(Buffer, a3);
          goto LABEL_80;
        }
        v33 = v59;
LABEL_79:
        v32 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v12, (_DWORD)v33, 0LL, 0, 0, a3, 4);
LABEL_80:
        if ( v32 != 1 )
          return v8;
      }
LABEL_81:
      LOBYTE(v4) = 1;
      goto LABEL_20;
    }
    if ( v30 == 4096 )
    {
      v34 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 24) + 16LL) + v29 + 6);
      if ( v34 <= 0 )
        goto LABEL_81;
      RtlInitUnicodeString(
        &String,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 24LL)
               + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 16LL) + 2LL * v34)));
      if ( !a4 )
      {
        LODWORD(v33) = String.Buffer;
        goto LABEL_79;
      }
    }
    else
    {
      LOBYTE(v4) = 1;
      String.Buffer = (PWCH)v60;
      String.MaximumLength = 170;
      if ( !RtlLCIDToCultureName(v30, &String) )
      {
LABEL_20:
        if ( P )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_22;
      }
      if ( !a4 )
      {
        if ( (unsigned int)NlsDispatchAnsiEnumProc(
                             *(_DWORD *)gpSysLocHashN,
                             (_DWORD)a1,
                             v12,
                             String.Buffer,
                             0LL,
                             0,
                             0,
                             a3,
                             4) != 1 )
          return v8;
        goto LABEL_20;
      }
    }
    Buffer = String.Buffer;
    goto LABEL_77;
  }
LABEL_22:
  LOBYTE(v14) = v12;
  if ( (_BYTE)v4 == 1 )
    goto LABEL_49;
  v14 = v12 | 0x20;
  LODWORD(v4) = 0;
LABEL_24:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) != 0 )
  {
    if ( (v14 & 4) != 0 )
    {
      if ( !(unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16LL, 4LL, v59, 260) )
      {
        if ( a4 )
        {
          v16 = v59;
          goto LABEL_31;
        }
        v28 = v59;
LABEL_92:
        v17 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v14, (_DWORD)v28, 0LL, 0, 0, a3, 4);
LABEL_32:
        if ( v17 != 1 )
          return v8;
        goto LABEL_33;
      }
    }
    else
    {
      String.Buffer = (PWCH)v60;
      String.MaximumLength = 170;
      if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
      {
        if ( a4 )
        {
          v16 = String.Buffer;
LABEL_31:
          v17 = a1(v16, a3);
          goto LABEL_32;
        }
        LODWORD(v28) = String.Buffer;
        goto LABEL_92;
      }
    }
  }
  v59[0] = 0;
LABEL_33:
  v18 = -1;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( 8 * (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL) <= 0xFFFFFFFF )
    v18 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v45 + 24) + 6LL);
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v18);
  v20 = Heap;
  if ( !Heap )
  {
    v35 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v35);
    v8 = 0;
    goto LABEL_49;
  }
  v21 = v45;
  v22 = 0;
  v47 = 0;
  if ( *(_WORD *)(*(_QWORD *)(v45 + 24) + 6LL) )
  {
    v53 = v14 & 0x10;
    v52 = v53 != 0 ? 34848 : 2080;
    do
    {
      v54 = v4;
      memset_0(v61, 0, 0xAAuLL);
      v23 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 24) + 16LL) + 28LL * v22);
      v57 = v61;
      v56[1] = 170;
      if ( (unsigned __int16)(*v23 & v52) != 0 && (*v23 & 0x1000) == 0 )
      {
        if ( (RtlpGetNameFromLangInfoNode(v21, v23, v56) & 0xC0000000) != 0xC0000000
          && (RtlpGetLCIDFromLangInfoNode(v45, v23, v46) & 0xC0000000) != 0xC0000000 )
        {
          LOBYTE(v24) = v53 == 0;
          if ( (RtlpIsQualifiedLanguage(v45, v23, v24) & 0xC0000000) != 0xC0000000 && LanguageId != v46[0] )
          {
            v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v56[0] + 2LL);
            v37 = (unsigned int)v4;
            v8 = 0;
            v20[(unsigned int)v4] = v36;
            if ( !v36 )
            {
              SetLastError_0(8u);
              goto LABEL_47;
            }
            LODWORD(v4) = v4 + 1;
            if ( (int)RtlStringCbCopyW(v36, v56[0] + 2LL, v57) < 0 )
            {
              LODWORD(v4) = v54;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v20[v37]);
              v20[v37] = 0LL;
            }
          }
        }
        v21 = v45;
      }
      v25 = *(_QWORD *)(v21 + 24);
      v22 = v47 + 1;
      v47 = v22;
    }
    while ( v22 < *(unsigned __int16 *)(v25 + 6) );
  }
  qsort(v20, (unsigned int)v4, 8uLL, QsortStringcompareFunc);
  v47 = 0;
  if ( !(_DWORD)v4 )
    goto LABEL_46;
  v38 = (PCWSTR *)v20;
  v39 = v55;
  do
  {
    v40 = *v38;
    if ( (v14 & 4) != 0 )
    {
      RtlInitUnicodeString(&String, *v38);
      if ( !RtlCultureNameToLCID(&String, &Lcid) )
        goto LABEL_109;
      v41 = Lcid;
      if ( Lcid == 5120 )
        v41 = 4096;
      Lcid = v41;
      if ( (unsigned int)NlsConvertIntegerToString((unsigned __int16)v41, 16LL, 4LL, v59, 260) )
        goto LABEL_109;
      v40 = v59;
    }
    v42 = v39
        ? a1((PWCH)v40, a3)
        : NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v14, (_DWORD)v40, 0LL, 0, 0, a3, 4);
    if ( v42 != 1 )
      break;
LABEL_109:
    ++v38;
    ++v47;
  }
  while ( v47 < (unsigned int)v4 );
  v20 = Heap;
LABEL_46:
  v8 = v51;
LABEL_47:
  if ( (_DWORD)v4 )
  {
    v43 = (PVOID *)v20;
    v4 = (unsigned int)v4;
    do
    {
      if ( *v43 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v43);
        *v43 = 0LL;
      }
      ++v43;
      --v4;
    }
    while ( v4 );
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
LABEL_49:
  if ( (v14 & 0x80u) != 0 )
  {
    if ( v45 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
