/*
 * XREFs of Internal_EnumUILanguages @ 0x18005C8E0
 * Callers:
 *     EnumUILanguagesW @ 0x18005C8C0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x180075F78 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     GetSystemDefaultUILanguage @ 0x18006C390 (GetSystemDefaultUILanguage.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A78C0 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  unsigned int v4; // r13d
  int v7; // edi
  unsigned int v8; // r12d
  int v10; // ebx
  NTSTATUS v11; // eax
  char v12; // bl
  _QWORD *v13; // rdx
  LANGID SystemDefaultUILanguage; // cx
  PWCH v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rdx
  NTSTATUS v18; // ecx
  void *v19; // r15
  __int64 v20; // rbx
  __int64 v21; // r14
  _WORD *v22; // r12
  __int64 v23; // r8
  DWORD v25; // ecx
  wchar_t *v26; // r9
  __int64 v27; // r8
  LANGID v28; // ax
  PWCH Buffer; // rcx
  int v30; // eax
  wchar_t *v31; // r9
  __int16 v32; // r9
  DWORD v33; // eax
  PVOID v34; // rax
  unsigned __int64 v35; // rcx
  int v36; // r8d
  __int64 v37; // r11
  _WORD *v38; // rdx
  __int16 *v39; // r9
  unsigned __int64 v40; // r10
  PCWSTR *v41; // r12
  __int64 v42; // r15
  wchar_t *v43; // rbx
  DWORD v44; // eax
  int v45; // eax
  PVOID *v46; // rbx
  __int64 v47; // rsi
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v50[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v51; // [rsp+64h] [rbp-9Ch]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  int v54; // [rsp+80h] [rbp-80h]
  DWORD Lcid; // [rsp+84h] [rbp-7Ch] BYREF
  int v56; // [rsp+88h] [rbp-78h]
  _WORD v57[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 *v58; // [rsp+98h] [rbp-68h]
  PVOID Heap; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+A8h] [rbp-58h]
  wchar_t v61[264]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v62; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v63[174]; // [rsp+2C2h] [rbp+1C2h] BYREF
  _BYTE v64[176]; // [rsp+370h] [rbp+270h] BYREF

  v4 = 0;
  v56 = a4;
  v60 = a3;
  LanguageId = 0;
  v50[0] = 0;
  v7 = a2;
  v49 = 0LL;
  v8 = 1;
  v54 = 1;
  if ( !a1 )
  {
    v25 = 87;
    goto LABEL_53;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v10 = a2 & 0xC, v10 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v25 = 1004;
LABEL_53:
    SetLastError_0(v25);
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
    v25 = RtlNtStatusToDosError(v11);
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
    v27 = 28LL * *(__int16 *)(v13[3] + 4LL);
    v28 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v27 + 4);
    LanguageId = v28;
    if ( v28 )
    {
      if ( (v7 & 4) != 0 )
      {
        if ( v28 == 5120 )
        {
          v28 = 4096;
          LanguageId = 4096;
        }
        if ( NlsConvertIntegerToString(v28, 0x10u, 4u, v61, 0x104u) )
          goto LABEL_20;
        if ( a4 )
        {
          Buffer = v61;
LABEL_76:
          v30 = a1(Buffer, a3);
          goto LABEL_79;
        }
        v31 = v61;
        goto LABEL_78;
      }
      if ( v28 != 4096 )
      {
        String.Buffer = (PWCH)v64;
        String.MaximumLength = 170;
        if ( !RtlLCIDToCultureName(v28, &String) )
          goto LABEL_20;
        goto LABEL_85;
      }
      v32 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 24) + 16LL) + v27 + 6);
      if ( v32 > 0 )
      {
        RtlInitUnicodeString(
          &String,
          (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v49 + 32) + 16LL) + 2LL * v32)));
LABEL_85:
        if ( a4 )
        {
          Buffer = String.Buffer;
          goto LABEL_76;
        }
        LODWORD(v31) = String.Buffer;
LABEL_78:
        v30 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v31, 0LL, 0, 0, a3, 4);
LABEL_79:
        if ( v30 != 1 )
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
    String.Buffer = (PWCH)v64;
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
      LODWORD(v26) = String.Buffer;
      goto LABEL_91;
    }
LABEL_92:
    v61[0] = 0;
    goto LABEL_34;
  }
  if ( NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v61, 0x104u) )
    goto LABEL_92;
  if ( a4 )
  {
    v15 = v61;
    goto LABEL_32;
  }
  v26 = v61;
LABEL_91:
  v16 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v26, 0LL, 0, 0, a3, 4);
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
    v33 = RtlNtStatusToDosError(v18);
    SetLastError_0(v33);
    v8 = 0;
    goto LABEL_50;
  }
  v20 = v49;
  LODWORD(v21) = 0;
  if ( !*(_WORD *)(*(_QWORD *)(v49 + 24) + 6LL) )
  {
LABEL_48:
    qsort(v19, (unsigned int)v21, 8uLL, QsortStringcompareFunc);
    v51 = 0;
    if ( !(_DWORD)v21 )
      goto LABEL_49;
    v41 = (PCWSTR *)v19;
    v42 = v60;
    while ( 1 )
    {
      v43 = (wchar_t *)*v41;
      if ( (v7 & 4) != 0 )
      {
        RtlInitUnicodeString(&String, *v41);
        if ( !RtlCultureNameToLCID(&String, &Lcid) )
          goto LABEL_124;
        v44 = Lcid;
        if ( Lcid == 5120 )
          v44 = 4096;
        Lcid = v44;
        if ( NlsConvertIntegerToString((unsigned __int16)v44, 0x10u, 4u, v61, 0x104u) )
          goto LABEL_124;
        v43 = v61;
      }
      if ( v56 )
        v45 = a1(v43, v42);
      else
        v45 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v7, (_DWORD)v43, 0LL, 0, 0, v42, 4);
      if ( v45 != 1 )
      {
LABEL_125:
        v19 = Heap;
        v8 = v54;
        goto LABEL_126;
      }
LABEL_124:
      ++v41;
      if ( ++v51 >= (unsigned int)v21 )
        goto LABEL_125;
    }
  }
  v51 = v7 & 0x10;
  while ( 1 )
  {
    v62 = 0;
    memset_0(v63, 0, 0xA8uLL);
    v22 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL) + 28LL * v4);
    v58 = &v62;
    v57[1] = 170;
    if ( ((unsigned __int16)*v22 & (v51 != 0 ? 34848 : 2080)) != 0 && (*v22 & 0x1000) == 0 )
      break;
LABEL_46:
    if ( ++v4 >= *(unsigned __int16 *)(*(_QWORD *)(v20 + 24) + 6LL) )
    {
      v8 = v54;
      goto LABEL_48;
    }
  }
  if ( (RtlpGetNameFromLangInfoNode(v20, v22, v57) & 0xC0000000) == 0xC0000000
    || (RtlpGetLCIDFromLangInfoNode(v49, v22, v50) & 0xC0000000) == 0xC0000000
    || (LOBYTE(v23) = v51 == 0, (RtlpIsQualifiedLanguage(v49, v22, v23) & 0xC0000000) == 0xC0000000)
    || LanguageId == v50[0] )
  {
LABEL_45:
    v20 = v49;
    goto LABEL_46;
  }
  v34 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v57[0] + 2LL);
  *((_QWORD *)v19 + (unsigned int)v21) = v34;
  if ( v34 )
  {
    LODWORD(v21) = v21 + 1;
    v35 = ((unsigned __int64)v57[0] + 2) >> 1;
    v36 = 0;
    v37 = (unsigned int)(v21 - 1);
    v38 = (_WORD *)*((_QWORD *)v19 + v37);
    if ( v35 - 1 > 0x7FFFFFFE )
      v36 = -1073741811;
    if ( v36 < 0 )
    {
      if ( !v35 )
        goto LABEL_109;
    }
    else
    {
      v39 = v58;
      v36 = 0;
      if ( !v35 )
        goto LABEL_106;
      v40 = 2147483646 - v35;
      do
      {
        if ( !(v35 + v40) )
          break;
        if ( !*v39 )
          break;
        *v38++ = *v39++;
        --v35;
      }
      while ( v35 );
      if ( !v35 )
      {
LABEL_106:
        --v38;
        v36 = -2147483643;
      }
    }
    *v38 = 0;
LABEL_109:
    if ( v36 < 0 )
    {
      v21 = (unsigned int)v37;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)v19 + v37));
      *((_QWORD *)v19 + v21) = 0LL;
    }
    goto LABEL_45;
  }
  SetLastError_0(8u);
  v8 = 0;
LABEL_126:
  if ( (_DWORD)v21 )
  {
    v46 = (PVOID *)v19;
    v47 = (unsigned int)v21;
    do
    {
      if ( *v46 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v46);
        *v46 = 0LL;
      }
      ++v46;
      --v47;
    }
    while ( v47 );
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
