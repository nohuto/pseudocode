/*
 * XREFs of Internal_EnumUILanguages @ 0x18001EED0
 * Callers:
 *     EnumUILanguagesW @ 0x18001EEB0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x1800C0B28 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     GetSystemDefaultUILanguage @ 0x18006E5D0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A6770 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  unsigned int v4; // r12d
  int v7; // edi
  unsigned int v8; // r15d
  int v10; // ebx
  NTSTATUS v11; // eax
  char v12; // bl
  _QWORD *v13; // rdx
  LANGID SystemDefaultUILanguage; // cx
  PWCH v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rdx
  NTSTATUS v18; // ecx
  void *v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rsi
  _WORD *v22; // r15
  __int64 v23; // r8
  unsigned int v24; // r12d
  ULONG v26; // ecx
  _WORD *v27; // r9
  __int64 v28; // r8
  LANGID v29; // ax
  PWCH Buffer; // rcx
  int v31; // eax
  _WORD *v32; // r9
  __int16 v33; // r9
  ULONG v34; // eax
  PVOID v35; // rax
  unsigned __int64 v36; // rcx
  int v37; // r8d
  __int64 v38; // r11
  _WORD *v39; // rdx
  _WORD *v40; // r9
  unsigned __int64 v41; // r10
  PCWSTR *v42; // rbx
  __int64 v43; // r14
  PCWSTR v44; // r9
  DWORD v45; // eax
  int v46; // eax
  PVOID *v47; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v50; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  int v53; // [rsp+80h] [rbp-80h]
  DWORD Lcid; // [rsp+84h] [rbp-7Ch] BYREF
  int v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h]
  _WORD v57[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v58; // [rsp+98h] [rbp-68h]
  __int64 v59; // [rsp+A0h] [rbp-60h]
  PVOID Heap; // [rsp+A8h] [rbp-58h]
  _WORD v61[264]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v62[176]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v63[176]; // [rsp+370h] [rbp+270h] BYREF

  v4 = 0;
  v56 = a4;
  v59 = a3;
  LanguageId = 0;
  v50 = 0;
  v7 = a2;
  v49 = 0LL;
  v8 = 1;
  v55 = 1;
  if ( !a1 )
  {
    v26 = 87;
    goto LABEL_53;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v26 = 1004;
LABEL_53:
    SetLastError_0(v26);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  if ( !v10 )
    v7 |= 4u;
  if ( (v7 & 0x70) == 0 )
    v7 |= 0x20u;
  if ( (v7 & 0x80u) != 0 )
    v11 = RtlpInitializeLangRegistryInfo(&v49);
  else
    v11 = RtlpCreateProcessRegistryInfo(&v49);
  if ( v11 < 0 )
  {
    v26 = RtlNtStatusToDosError(v11);
    goto LABEL_53;
  }
  if ( (v7 & 0x40) == 0 )
    goto LABEL_25;
  P = 0LL;
  v12 = 0;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v49, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else
  {
    v13 = P;
    if ( P )
      goto LABEL_69;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v49, &P) )
  {
LABEL_20:
    v13 = P;
    goto LABEL_21;
  }
  v13 = P;
  if ( P )
  {
LABEL_69:
    v12 = 1;
    v28 = 28LL * *(__int16 *)(v13[3] + 4LL);
    v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v28 + 4);
    LanguageId = v29;
    if ( v29 )
    {
      if ( (v7 & 4) != 0 )
      {
        if ( v29 == 5120 )
        {
          v29 = 4096;
          LanguageId = 4096;
        }
        if ( (unsigned int)NlsConvertIntegerToString(v29, 16LL, 4LL, v61, 260) )
          goto LABEL_20;
        if ( a4 )
        {
          Buffer = v61;
LABEL_76:
          v31 = a1(Buffer, a3);
          goto LABEL_79;
        }
        v32 = v61;
        goto LABEL_78;
      }
      if ( v29 != 4096 )
      {
        String.Buffer = (PWCH)v62;
        String.MaximumLength = 170;
        if ( !RtlLCIDToCultureName(v29, &String) )
          goto LABEL_20;
        goto LABEL_85;
      }
      v33 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v28 + 6);
      if ( v33 > 0 )
      {
        RtlInitUnicodeString(
          &String,
          (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 16LL) + 2LL * v33)));
LABEL_85:
        if ( a4 )
        {
          Buffer = String.Buffer;
          goto LABEL_76;
        }
        LODWORD(v32) = String.Buffer;
LABEL_78:
        v31 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v32, 0LL, 0, 0, a3, 4);
LABEL_79:
        if ( v31 != 1 )
          return v8;
        goto LABEL_20;
      }
    }
LABEL_21:
    if ( v13 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v12 == 1 )
      goto LABEL_50;
  }
  v7 |= 0x20u;
LABEL_25:
  if ( (NtQueryInstallUILanguage(&LanguageId) & 0xC0000000) == 0xC0000000 )
  {
    SystemDefaultUILanguage = GetSystemDefaultUILanguage();
    LanguageId = SystemDefaultUILanguage;
  }
  else
  {
    SystemDefaultUILanguage = LanguageId;
  }
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) == 0 )
    goto LABEL_92;
  if ( (v7 & 4) == 0 )
  {
    String.Buffer = (PWCH)v62;
    String.MaximumLength = 170;
    if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
    {
      if ( a4 )
      {
        v15 = String.Buffer;
LABEL_32:
        v16 = a1(v15, a3);
        goto LABEL_33;
      }
      LODWORD(v27) = String.Buffer;
      goto LABEL_91;
    }
LABEL_92:
    v61[0] = 0;
    goto LABEL_34;
  }
  if ( (unsigned int)NlsConvertIntegerToString(SystemDefaultUILanguage, 16LL, 4LL, v61, 260) )
    goto LABEL_92;
  if ( a4 )
  {
    v15 = v61;
    goto LABEL_32;
  }
  v27 = v61;
LABEL_91:
  v16 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v27, 0LL, 0, 0, a3, 4);
LABEL_33:
  if ( v16 != 1 )
    return v8;
LABEL_34:
  v17 = 8LL * *(unsigned __int16 *)(*(_QWORD *)(v49 + 24) + 6LL);
  if ( v17 > 0xFFFFFFFF )
  {
    LODWORD(v17) = -1;
    v18 = -2147024362;
  }
  else
  {
    v18 = 0;
  }
  if ( (v18 & 0xC0000000) == 0xC0000000 )
    goto LABEL_95;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v17);
  v19 = Heap;
  if ( !Heap )
  {
    v18 = -1073741801;
LABEL_95:
    v34 = RtlNtStatusToDosError(v18);
    SetLastError_0(v34);
    v8 = 0;
    goto LABEL_50;
  }
  v20 = v49;
  v21 = 0LL;
  if ( !*(_WORD *)(*(_QWORD *)(v49 + 24) + 6LL) )
  {
LABEL_48:
    qsort(v19, (unsigned int)v21, 8uLL, QsortStringcompareFunc);
    v24 = 0;
    if ( !(_DWORD)v21 )
      goto LABEL_49;
    v42 = (PCWSTR *)v19;
    v43 = v59;
    while ( 1 )
    {
      v44 = *v42;
      if ( (v7 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v42);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_123;
        v45 = Lcid;
        if ( Lcid == 5120 )
          v45 = 4096;
        Lcid = v45;
        if ( (unsigned int)NlsConvertIntegerToString((unsigned __int16)v45, 16LL, 4LL, v61, 260) )
          goto LABEL_123;
        v44 = v61;
      }
      if ( v56 )
        v46 = a1((PWCH)v44, v43);
      else
        v46 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v44, 0LL, 0, 0, v43, 4);
      if ( v46 != 1 )
      {
LABEL_124:
        v19 = Heap;
        v8 = v55;
        goto LABEL_125;
      }
LABEL_123:
      ++v24;
      ++v42;
      if ( v24 >= (unsigned int)v21 )
        goto LABEL_124;
    }
  }
  v53 = v7 & 0x10;
  while ( 1 )
  {
    memset_0(v63, 0, 0xAAuLL);
    v22 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL) + 28LL * v4);
    v58 = v63;
    v57[1] = 170;
    if ( ((unsigned __int16)*v22 & (v53 != 0 ? 34848 : 2080)) != 0 && (*v22 & 0x1000) == 0 )
      break;
LABEL_46:
    if ( ++v4 >= *(unsigned __int16 *)(*(_QWORD *)(v20 + 24) + 6LL) )
    {
      v8 = v55;
      goto LABEL_48;
    }
  }
  if ( (RtlpGetNameFromLangInfoNode(v20, v22, v57) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v49, v22, &v50) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v23) = v53 == 0, (RtlpIsQualifiedLanguage(v49, v22, v23) & 0xC0000000) == 0xC0000000)
    || LanguageId == v50 )
  {
LABEL_45:
    v20 = v49;
    goto LABEL_46;
  }
  v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v57[0] + 2LL);
  *((_QWORD *)v19 + v21) = v35;
  if ( v35 )
  {
    v21 = (unsigned int)(v21 + 1);
    v36 = ((unsigned __int64)v57[0] + 2) >> 1;
    v37 = 0;
    v38 = (unsigned int)(v21 - 1);
    v39 = (_WORD *)*((_QWORD *)v19 + v38);
    if ( v36 - 1 > 0x7FFFFFFE )
      v37 = -1073741811;
    if ( v37 < 0 )
    {
      if ( !v36 )
        goto LABEL_109;
    }
    else
    {
      v40 = v58;
      v37 = 0;
      if ( !v36 )
        goto LABEL_106;
      v41 = 2147483646 - v36;
      do
      {
        if ( !(v36 + v41) )
          break;
        if ( !*v40 )
          break;
        *v39++ = *v40++;
        --v36;
      }
      while ( v36 );
      if ( !v36 )
      {
LABEL_106:
        --v39;
        v37 = -2147483643;
      }
    }
    *v39 = 0;
LABEL_109:
    if ( v37 < 0 )
    {
      v21 = (unsigned int)v38;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v19 + v38));
      *((_QWORD *)v19 + v21) = 0LL;
    }
    goto LABEL_45;
  }
  SetLastError_0(8u);
  v8 = 0;
LABEL_125:
  if ( (_DWORD)v21 )
  {
    v47 = (PVOID *)v19;
    do
    {
      if ( *v47 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v47);
        *v47 = 0LL;
      }
      ++v47;
      --v21;
    }
    while ( v21 );
  }
LABEL_49:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
LABEL_50:
  if ( (v7 & 0x80u) != 0 )
  {
    if ( v49 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v8;
}
