/*
 * XREFs of Internal_EnumUILanguages @ 0x180064700
 * Callers:
 *     EnumUILanguagesW @ 0x1800646E0 (EnumUILanguagesW.c)
 *     EnumResourceLanguagesInternal @ 0x180084294 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     GetSystemDefaultUILanguage @ 0x180070F20 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumUILanguages(__int64 (__fastcall *a1)(PWCH, __int64), int a2, __int64 a3, int a4)
{
  unsigned int v7; // r12d
  int v9; // edi
  int v10; // ecx
  int v11; // ebx
  NTSTATUS v12; // eax
  int v13; // esi
  char v14; // di
  _QWORD *v15; // rdx
  LANGID SystemDefaultUILanguage; // cx
  PWCH v17; // rcx
  int v18; // eax
  unsigned int v19; // eax
  PVOID ProcessHeap; // rcx
  _QWORD *v21; // r14
  __int64 v22; // rdi
  unsigned int v23; // r15d
  __int64 v24; // rbx
  int v25; // r12d
  _WORD *v26; // r15
  __int64 v27; // r8
  __int64 v28; // rax
  unsigned int v29; // r12d
  ULONG v31; // ecx
  wchar_t *v32; // r9
  __int64 v33; // r8
  LANGID v34; // ax
  PWCH Buffer; // rcx
  int v36; // eax
  wchar_t *v37; // r9
  __int16 v38; // r9
  ULONG v39; // eax
  PVOID v40; // rax
  int v41; // r8d
  unsigned __int64 v42; // rcx
  _WORD *v43; // rdx
  _WORD *v44; // r9
  unsigned __int64 v45; // r10
  PCWSTR *v46; // rbx
  __int64 v47; // r14
  wchar_t *v48; // r9
  DWORD v49; // eax
  int v50; // eax
  PVOID *v51; // rbx
  LANGID LanguageId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v54; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING String; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v57; // [rsp+80h] [rbp-80h]
  DWORD Lcid; // [rsp+84h] [rbp-7Ch] BYREF
  int v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+8Ch] [rbp-74h]
  unsigned int v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+94h] [rbp-6Ch]
  _WORD v63[4]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  _QWORD *Heap; // [rsp+B0h] [rbp-50h]
  wchar_t v67[264]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v68[176]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v69[176]; // [rsp+380h] [rbp+280h] BYREF

  v62 = a4;
  v65 = a3;
  LanguageId = 0;
  v54 = 0;
  v53 = 0LL;
  v7 = 1;
  v59 = 1;
  if ( !a1 )
  {
    v31 = 87;
    goto LABEL_53;
  }
  if ( (a2 & 0xFFFFFF03) != 0
    || (v9 = a2 & 0xC, v9 == 12)
    || (a2 & 0x10) != 0 && ((a2 & 0x20) != 0 || (a2 & 0x40) != 0)
    || (a2 & 0x60) == 0x60 )
  {
    v31 = 1004;
LABEL_53:
    SetLastError_0(v31);
    return 0LL;
  }
  if ( !gpSysLocHashN )
    SetupSystemLocaleHashNode(0);
  v10 = a2 | 4;
  if ( v9 )
    v10 = a2;
  v11 = v10 | 0x20;
  if ( (v10 & 0x70) != 0 )
    v11 = v10;
  if ( (v11 & 0x80u) != 0 )
    v12 = RtlpInitializeLangRegistryInfo(&v53);
  else
    v12 = RtlpCreateProcessRegistryInfo(&v53);
  if ( v12 < 0 )
  {
    v31 = RtlNtStatusToDosError(v12);
    goto LABEL_53;
  }
  v13 = v11;
  if ( (v11 & 0x40) == 0 )
    goto LABEL_25;
  P = 0LL;
  v14 = 0;
  if ( (unsigned int)RtlpLoadMachineUIByPolicy(0LL, v53, &P) )
  {
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = 0LL;
    }
  }
  else
  {
    v15 = P;
    if ( P )
      goto LABEL_70;
  }
  if ( (unsigned int)RtlpLoadUserUIByPolicy(0LL, v53, &P) )
  {
LABEL_20:
    v15 = P;
    goto LABEL_21;
  }
  v15 = P;
  if ( P )
  {
LABEL_70:
    v14 = 1;
    v33 = 28LL * *(__int16 *)(v15[3] + 4LL);
    v34 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 24) + 16LL) + v33 + 4);
    LanguageId = v34;
    if ( v34 )
    {
      if ( (v11 & 4) != 0 )
      {
        if ( v34 == 5120 )
        {
          v34 = 4096;
          LanguageId = 4096;
        }
        if ( NlsConvertIntegerToString(v34, 0x10u, 4u, v67, 0x104u) )
          goto LABEL_20;
        if ( a4 )
        {
          Buffer = v67;
LABEL_77:
          v36 = a1(Buffer, a3);
          goto LABEL_80;
        }
        v37 = v67;
        goto LABEL_79;
      }
      if ( v34 != 4096 )
      {
        String.Buffer = (PWCH)v68;
        String.MaximumLength = 170;
        if ( !RtlLCIDToCultureName(v34, &String) )
          goto LABEL_20;
        goto LABEL_86;
      }
      v38 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 24) + 16LL) + v33 + 6);
      if ( v38 > 0 )
      {
        RtlInitUnicodeString(
          &String,
          (PCWSTR)(*(_QWORD *)(*(_QWORD *)(v53 + 32) + 24LL)
                 + 2LL * *(__int16 *)(*(_QWORD *)(*(_QWORD *)(v53 + 32) + 16LL) + 2LL * v38)));
LABEL_86:
        if ( a4 )
        {
          Buffer = String.Buffer;
          goto LABEL_77;
        }
        LODWORD(v37) = String.Buffer;
LABEL_79:
        v36 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v11, (_DWORD)v37, 0LL, 0, 0, a3, 4);
LABEL_80:
        if ( v36 != 1 )
          return v7;
        goto LABEL_20;
      }
    }
LABEL_21:
    if ( v15 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  LOBYTE(v13) = v11;
  if ( v14 == 1 )
    goto LABEL_50;
  v13 = v11 | 0x20;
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
  if ( ((SystemDefaultUILanguage - 4096) & 0xFBFF) != 0 )
  {
    if ( (v13 & 4) != 0 )
    {
      if ( !NlsConvertIntegerToString(SystemDefaultUILanguage, 0x10u, 4u, v67, 0x104u) )
      {
        if ( a4 )
        {
          v17 = v67;
          goto LABEL_32;
        }
        v32 = v67;
LABEL_92:
        v18 = NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v13, (_DWORD)v32, 0LL, 0, 0, a3, 4);
LABEL_33:
        if ( v18 != 1 )
          return v7;
        goto LABEL_34;
      }
    }
    else
    {
      String.Buffer = (PWCH)v68;
      String.MaximumLength = 170;
      if ( RtlLCIDToCultureName(SystemDefaultUILanguage, &String) )
      {
        if ( a4 )
        {
          v17 = String.Buffer;
LABEL_32:
          v18 = a1(v17, a3);
          goto LABEL_33;
        }
        LODWORD(v32) = String.Buffer;
        goto LABEL_92;
      }
    }
  }
  v67[0] = 0;
LABEL_34:
  v19 = -1;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( 8 * (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v53 + 24) + 6LL) <= 0xFFFFFFFF )
    v19 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v53 + 24) + 6LL);
  Heap = RtlAllocateHeap(ProcessHeap, 8u, v19);
  v21 = Heap;
  if ( !Heap )
  {
    v39 = RtlNtStatusToDosError(-1073741801);
    SetLastError_0(v39);
    v7 = 0;
    goto LABEL_50;
  }
  v22 = 0LL;
  v23 = 0;
  v57 = 0;
  v24 = v53;
  if ( *(_WORD *)(*(_QWORD *)(v53 + 24) + 6LL) )
  {
    v60 = v13 & 0x10;
    v25 = v60 != 0 ? 34848 : 2080;
    while ( 1 )
    {
      v61 = v22;
      memset_0(v69, 0, 0xAAuLL);
      v26 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 24) + 16LL) + 28LL * v23);
      v64 = v69;
      v63[1] = 170;
      if ( (unsigned __int16)(*v26 & v25) != 0 && (*v26 & 0x1000) == 0 )
        break;
LABEL_45:
      v28 = *(_QWORD *)(v24 + 24);
      v23 = v57 + 1;
      v57 = v23;
      if ( v23 >= *(unsigned __int16 *)(v28 + 6) )
        goto LABEL_46;
    }
    if ( (RtlpGetNameFromLangInfoNode(v24, v26, v63) & 0xC0000000) == 0xC0000000
      || (RtlpGetLCIDFromLangInfoNode(v53, v26, &v54) & 0xC0000000) == 0xC0000000
      || (LOBYTE(v27) = v60 == 0, (RtlpIsQualifiedLanguage(v53, v26, v27) & 0xC0000000) == 0xC0000000)
      || LanguageId == v54 )
    {
LABEL_44:
      v24 = v53;
      goto LABEL_45;
    }
    v40 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v63[0] + 2LL);
    v21[v22] = v40;
    if ( !v40 )
    {
      SetLastError_0(8u);
      v7 = 0;
      goto LABEL_48;
    }
    v22 = (unsigned int)(v22 + 1);
    v41 = 0;
    v42 = ((unsigned __int64)v63[0] + 2) >> 1;
    v43 = (_WORD *)v21[(unsigned int)(v22 - 1)];
    if ( !v42 )
      v41 = -1073741811;
    if ( v41 < 0 )
    {
      if ( !v42 )
        goto LABEL_108;
    }
    else
    {
      v44 = v64;
      v41 = 0;
      if ( !v42 )
        goto LABEL_105;
      v45 = 2147483646 - v42;
      do
      {
        if ( !(v45 + v42) )
          break;
        if ( !*v44 )
          break;
        *v43++ = *v44++;
        --v42;
      }
      while ( v42 );
      if ( !v42 )
      {
LABEL_105:
        --v43;
        v41 = -2147483643;
      }
    }
    *v43 = 0;
LABEL_108:
    if ( v41 < 0 )
    {
      v22 = v61;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v21[v61]);
      v21[v22] = 0LL;
    }
    goto LABEL_44;
  }
LABEL_46:
  qsort(v21, (unsigned int)v22, 8uLL, QsortStringcompareFunc);
  v29 = 0;
  if ( !(_DWORD)v22 )
    goto LABEL_47;
  v46 = (PCWSTR *)v21;
  v47 = v65;
  do
  {
    v48 = (wchar_t *)*v46;
    if ( (v13 & 4) != 0 )
    {
      RtlInitUnicodeString(&String, *v46);
      if ( !RtlCultureNameToLCID(&String, &Lcid) )
        goto LABEL_122;
      v49 = Lcid;
      if ( Lcid == 5120 )
        v49 = 4096;
      Lcid = v49;
      if ( NlsConvertIntegerToString((unsigned __int16)v49, 0x10u, 4u, v67, 0x104u) )
        goto LABEL_122;
      v48 = v67;
    }
    v50 = v62
        ? a1(v48, v47)
        : NlsDispatchAnsiEnumProc(*(_DWORD *)gpSysLocHashN, (_DWORD)a1, v13, (_DWORD)v48, 0LL, 0, 0, v47, 4);
    if ( v50 != 1 )
      break;
LABEL_122:
    ++v29;
    ++v46;
  }
  while ( v29 < (unsigned int)v22 );
  v21 = Heap;
LABEL_47:
  v7 = v59;
LABEL_48:
  if ( (_DWORD)v22 )
  {
    v51 = (PVOID *)v21;
    do
    {
      if ( *v51 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v51);
        *v51 = 0LL;
      }
      ++v51;
      --v22;
    }
    while ( v22 );
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
LABEL_50:
  if ( (v13 & 0x80u) != 0 )
  {
    if ( v53 )
      RtlpMuiFreeLangRegistryInfo();
  }
  return v7;
}
