/*
 * XREFs of EnumResourceTypesInternal @ 0x1800E0080
 * Callers:
 *     EnumResourceTypesExA @ 0x1800E0030 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800E0060 (EnumResourceTypesExW.c)
 * Callees:
 *     GetResourceDirectory @ 0x18002A68C (GetResourceDirectory.c)
 *     ULongLongMult @ 0x18002A7CC (ULongLongMult.c)
 *     GetRcConfig @ 0x18002A7E4 (GetRcConfig.c)
 *     BasepMapModuleHandle @ 0x18002B53C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     CheckEnumFlags @ 0x180079F08 (CheckEnumFlags.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800DFDB8 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(__int64 a1, __int64 a2, __int64 a3, int a4, LANGID a5, char a6)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r13
  int ResourceDirectory; // ebx
  int v9; // esi
  int v10; // edi
  __int64 v11; // r11
  NTSTATUS v12; // ecx
  PVOID v14; // rax
  int v15; // r9d
  unsigned __int64 v16; // r12
  int v17; // r10d
  int v18; // r14d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v20; // r9
  int MappingSize; // eax
  __int64 v22; // rcx
  int v23; // edi
  int v24; // eax
  __int64 v25; // rcx
  WCHAR *v26; // r14
  int v27; // esi
  unsigned __int64 v28; // rdx
  ULONGLONG v29; // rax
  NTSTATUS IsTypeExist; // ecx
  unsigned __int64 v31; // rdx
  ULONGLONG v32; // rax
  const WCHAR *Heap; // rbx
  __int64 v34; // rcx
  NTSTATUS v35; // ecx
  __int64 v36; // rbx
  unsigned __int16 *v37; // rbx
  unsigned __int64 v38; // rcx
  ULONGLONG v39; // r9
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  ULONGLONG v43; // rax
  bool v44; // cf
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rbx
  unsigned __int16 *v48; // rbx
  unsigned __int64 v49; // rcx
  ULONGLONG v50; // r9
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rdx
  ULONGLONG v54; // rax
  bool v55; // cf
  int v56; // eax
  const WCHAR *v57; // rcx
  signed __int64 v58; // r8
  WCHAR v59; // dx
  int v60; // ecx
  NTSTATUS v61; // eax
  unsigned int v62; // ebx
  unsigned __int64 v63; // r12
  __int64 v64; // r8
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // [rsp+30h] [rbp-E8h]
  WCHAR *v68; // [rsp+38h] [rbp-E0h]
  WCHAR *P; // [rsp+40h] [rbp-D8h]
  ULONG v70; // [rsp+48h] [rbp-D0h] BYREF
  int v71; // [rsp+4Ch] [rbp-CCh]
  ULONGLONG pullResult; // [rsp+50h] [rbp-C8h] BYREF
  int v73; // [rsp+58h] [rbp-C0h]
  unsigned int v74; // [rsp+5Ch] [rbp-BCh]
  int v75; // [rsp+60h] [rbp-B8h] BYREF
  unsigned __int16 *v76; // [rsp+68h] [rbp-B0h]
  PVOID ResourceDllBase; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int16 *v80; // [rsp+88h] [rbp-90h]
  unsigned __int16 *v81; // [rsp+90h] [rbp-88h]
  PVOID v82; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v83; // [rsp+A0h] [rbp-78h]
  unsigned int v84; // [rsp+A4h] [rbp-74h]
  int v85; // [rsp+A8h] [rbp-70h]
  PCWCH UnicodeString; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v87; // [rsp+B8h] [rbp-60h] BYREF
  unsigned __int64 v88; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v89; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v90; // [rsp+D0h] [rbp-48h]
  ULONG v91[16]; // [rsp+D8h] [rbp-40h] BYREF
  int v92; // [rsp+138h] [rbp+20h] BYREF

  v92 = a4;
  v6 = 0LL;
  v7 = 0LL;
  v88 = 0LL;
  v87 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v90 = 0LL;
  P = 0LL;
  v68 = 0LL;
  UnicodeString = 0LL;
  v82 = 0LL;
  v91[0] = 0;
  v83 = 0;
  v84 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v9 = 0;
  v10 = a4 & 8;
  LODWORD(v76) = v10;
  pullResult = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v89 = 0LL;
  v75 = 0;
  v85 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v92, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(v11, 1);
  v16 = (unsigned __int64)v14;
  if ( !v17 )
    GetRcConfig((__int64)v14, v15, (__int64)&v89);
  v18 = v92 & 2;
  if ( (v92 & 2) != 0 )
  {
    if ( v89
      && (*(_BYTE *)(v89 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule((PVOID)v16, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx((PVOID)v16, a5, &ResourceDllBase, 0LL, 0x80u)),
          AlternateResourceModule >= 0) )
    {
      if ( v10 )
      {
        LOBYTE(v20) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v78, 256LL, v20);
        v22 = v78;
        if ( MappingSize < 0 )
          v22 = 0LL;
        v78 = v22;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v78, v92, &v70, &v87);
      if ( ResourceDirectory >= 0 )
        v7 = v87;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  v23 = v92 & 1;
  if ( (v92 & 1) != 0 )
  {
    if ( (_DWORD)v76 )
    {
      v24 = LdrpResGetMappingSize(v16, &v79, 256LL, 0LL);
      v25 = v79;
      if ( v24 < 0 )
        v25 = 0LL;
      v79 = v25;
    }
    v9 = GetResourceDirectory((void *)v16, v79, v92, &v70, &v88);
    if ( v9 >= 0 )
      v6 = v88;
  }
  v12 = 0;
  if ( (v92 & 3) == 3 && ResourceDirectory < 0 && v9 < 0 )
  {
    v12 = v9;
  }
  else if ( v23 && (~(_BYTE)v92 & 2) != 0 && v9 < 0 )
  {
    v12 = v9;
  }
  if ( (v92 & 1) != 0 || !v18 )
  {
    LODWORD(v26) = 0;
  }
  else
  {
    LODWORD(v26) = 0;
    if ( ResourceDirectory < 0 )
      v12 = ResourceDirectory;
  }
  if ( v12 < 0 )
    goto LABEL_3;
  v67 = 1;
  v27 = (int)v76;
  if ( v7 )
  {
    if ( (_DWORD)v76 )
    {
      v28 = v7 + 16;
      v29 = -1LL;
      if ( v7 + 16 >= v7 )
        v29 = v7 + 16;
      pullResult = v29;
      if ( v7 + 16 < v7
        || v28 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v28 > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_49;
      }
    }
    v80 = (unsigned __int16 *)(v7 + 16);
  }
  if ( v6 )
  {
    if ( (_DWORD)v76 )
    {
      v31 = v6 + 16;
      v32 = -1LL;
      if ( v6 + 16 >= v6 )
        v32 = v6 + 16;
      pullResult = v32;
      if ( v6 + 16 < v6 || v31 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v31 > v79 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_49;
    }
    v81 = (unsigned __int16 *)(v6 + 16);
  }
  v70 = 0;
  v74 = 0;
  if ( (_DWORD)v76
    && (v7
     && *(_WORD *)(v7 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v6
     && *(_WORD *)(v6 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v6 + 12), 8uLL, &pullResult) < 0
      || pullResult + v6 < (v16 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v6 > v79 + (v16 & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
LABEL_49:
    IsTypeExist = -1073741701;
LABEL_233:
    BaseSetLastNTError(IsTypeExist);
LABEL_234:
    v67 = (unsigned int)v26;
LABEL_235:
    Heap = P;
    goto LABEL_236;
  }
  Heap = 0LL;
  while ( 1 )
  {
    if ( (!v7 || v70 >= *(unsigned __int16 *)(v7 + 12)) && (!v6 || v74 >= *(unsigned __int16 *)(v6 + 12)) )
    {
LABEL_178:
      v70 = (unsigned int)v26;
      v62 = (unsigned int)v26;
      v74 = (unsigned int)v26;
      if ( !v27
        || (!v7
         || *(_WORD *)(v7 + 14) == (_WORD)v26
         || ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) >= 0
         && pullResult + v7 >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
         && pullResult + v7 <= v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
        && (!v6
         || *(_WORD *)(v6 + 14) == (_WORD)v26
         || ULongLongMult(*(unsigned __int16 *)(v6 + 14), 8uLL, &pullResult) >= 0
         && (v63 = v16 & 0xFFFFFFFFFFFFFFFCuLL, pullResult + v6 >= v63)
         && pullResult + v6 <= v63 + v79) )
      {
        while ( 1 )
        {
          if ( (!v7 || v70 >= *(unsigned __int16 *)(v7 + 14)) && (!v6 || v62 >= *(unsigned __int16 *)(v6 + 14)) )
            goto LABEL_235;
          v64 = v7 && v70 < *(unsigned __int16 *)(v7 + 14) ? *v80 : -1LL;
          v65 = v6 && v62 < *(unsigned __int16 *)(v6 + 14) ? *v81 : -1LL;
          if ( v64 == -1 )
            break;
          if ( v65 == -1 )
          {
            v66 = 1;
          }
          else
          {
            LOBYTE(v66) = 1;
            v73 = 1;
            if ( (int)v64 - (int)v65 > 0 )
              goto LABEL_208;
            if ( (_DWORD)v64 != (_DWORD)v65 )
              goto LABEL_210;
            v66 = 3;
          }
LABEL_209:
          v73 = v66;
LABEL_210:
          if ( (v66 & 1) != 0 )
          {
            v90 = v64;
            v80 += 4;
            ++v70;
          }
          if ( (v66 & 2) != 0 )
          {
            v90 = v65;
            v81 += 4;
            v74 = ++v62;
          }
          if ( v85 != (_DWORD)v26 || !v89 )
            goto LABEL_231;
          v75 = (int)v26;
          IsTypeExist = LdrRscIsTypeExist(v89, v90, 0LL, &v75);
          v71 = IsTypeExist;
          if ( IsTypeExist >= 0 )
          {
            if ( (v75 & 0x60000) == 0x60000 || (v75 & 0x40000) != 0 && (v92 & 6) == 0 )
            {
              IsTypeExist = -1073020925;
              v71 = -1073020925;
              goto LABEL_229;
            }
            if ( (v75 & 0x20000) != 0 )
            {
              if ( (v92 & 1) == 0 )
                IsTypeExist = -1073020925;
              v71 = IsTypeExist;
            }
            if ( IsTypeExist >= 0 )
            {
LABEL_231:
              if ( !(unsigned int)_guard_dispatch_icall_fptr() )
              {
                IsTypeExist = -1073020921;
                goto LABEL_233;
              }
            }
            else
            {
LABEL_229:
              if ( v27 )
                goto LABEL_233;
              v71 = (int)v26;
            }
          }
          else if ( v27 )
          {
            v71 = -1073020925;
            goto LABEL_234;
          }
        }
        if ( v65 == -1 )
          goto LABEL_235;
LABEL_208:
        v66 = 2;
        goto LABEL_209;
      }
      goto LABEL_49;
    }
    if ( v7 && v70 < *(unsigned __int16 *)(v7 + 12) )
    {
      if ( v27 )
      {
        v34 = *(unsigned int *)v80;
        LODWORD(v34) = v34 & 0x7FFFFFFF;
        if ( v34 + v87 + 4 < v87 )
          goto LABEL_84;
        pullResult = v34 + v87 + 4;
        if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_81;
        }
      }
      v36 = *(unsigned int *)v80;
      LODWORD(v36) = v36 & 0x7FFFFFFF;
      v37 = (unsigned __int16 *)(v87 + v36);
      v76 = v37;
      if ( v27 )
      {
        v38 = *v37;
        v39 = -1LL;
        if ( v38 + 1 >= v38 )
          v39 = v38 + 1;
        pullResult = v39;
        if ( v38 + 1 < v38 )
          goto LABEL_49;
        if ( ULongLongMult(v39, 2uLL, &pullResult) < 0 )
          goto LABEL_49;
        v40 = *v37 + (unsigned __int64)v70;
        v41 = v70 & 0xFFFFFFFC;
        if ( v40 < v41 )
          goto LABEL_49;
        if ( v40 > v41 + 260 )
          goto LABEL_49;
        v42 = (unsigned __int64)v37 + pullResult + 2;
        if ( v42 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v42 > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_49;
        }
      }
      if ( 2 * (unsigned int)*v37 + 2 >= v83 )
      {
        if ( P )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v37 = v76;
        }
        if ( v27 )
        {
          v43 = -1LL;
          v44 = pullResult + 64 < pullResult;
          if ( pullResult + 64 >= pullResult )
            v43 = pullResult + 64;
          pullResult = v43;
          if ( v44 )
            goto LABEL_49;
        }
        v83 = (2 * *v37 + 64) & 0xFFFFFFC0;
        Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v83);
        P = (WCHAR *)Heap;
        if ( !Heap )
        {
          v35 = -1073741801;
          goto LABEL_82;
        }
        v37 = v76;
      }
      memcpy_0(P, v37 + 1, 2LL * *v37);
      v45 = *v37;
      Heap = P;
      P[v45] = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
    }
    if ( v6 && v74 < *(unsigned __int16 *)(v6 + 12) )
      break;
    v26 = v68;
    if ( !v68 )
      goto LABEL_137;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
    v26 = 0LL;
    v68 = 0LL;
LABEL_136:
    Heap = P;
LABEL_137:
    if ( !Heap )
    {
      if ( !v26 )
        goto LABEL_178;
LABEL_149:
      v56 = 2;
      goto LABEL_150;
    }
    if ( v26 )
    {
      LOBYTE(v56) = 1;
      v73 = 1;
      v57 = Heap;
      v58 = (char *)v26 - (char *)Heap;
      while ( 1 )
      {
        v59 = *v57;
        if ( *v57 != *(const WCHAR *)((char *)v57 + v58) )
          break;
        ++v57;
        if ( !v59 )
        {
          v60 = 0;
          goto LABEL_144;
        }
      }
      v60 = v59 < *(const WCHAR *)((char *)v57 + v58) ? -1 : 1;
LABEL_144:
      if ( v60 > 0 )
        goto LABEL_149;
      if ( v60 )
        goto LABEL_151;
      v56 = 3;
    }
    else
    {
      v56 = 1;
    }
LABEL_150:
    v73 = v56;
LABEL_151:
    if ( (v56 & 1) != 0 )
    {
      UnicodeString = Heap;
      v80 += 4;
      ++v70;
    }
    if ( (v56 & 2) != 0 )
    {
      UnicodeString = v26;
      v81 += 4;
      ++v74;
    }
    LODWORD(v26) = 0;
    if ( v85 || !v89 )
      goto LABEL_172;
    v75 = 0;
    v35 = LdrRscIsTypeExist(v89, UnicodeString, 0LL, &v75);
    v71 = v35;
    if ( v35 >= 0 )
    {
      if ( (v75 & 0x60000) == 0x60000 || (v75 & 0x40000) != 0 && (v92 & 6) == 0 )
      {
        v35 = -1073020925;
        v71 = -1073020925;
        goto LABEL_170;
      }
      if ( (v75 & 0x20000) != 0 )
      {
        if ( (v92 & 1) == 0 )
          v35 = -1073020925;
        v71 = v35;
      }
      if ( v35 >= 0 )
      {
LABEL_172:
        if ( (a6 & 1) != 0 )
        {
          v61 = ConverStringWithHeapAlloc(UnicodeString, &v82, v91);
          v71 = v61;
          if ( v61 < 0 )
          {
            v35 = v61;
            goto LABEL_82;
          }
        }
        if ( !(unsigned int)_guard_dispatch_icall_fptr() )
        {
          v35 = -1073020921;
          goto LABEL_82;
        }
      }
      else
      {
LABEL_170:
        if ( v27 )
          goto LABEL_82;
        v71 = 0;
      }
    }
    else if ( v27 )
    {
      v71 = -1073020925;
      goto LABEL_83;
    }
  }
  if ( !v27 )
  {
LABEL_113:
    v47 = *(unsigned int *)v81;
    LODWORD(v47) = v47 & 0x7FFFFFFF;
    v48 = (unsigned __int16 *)(v88 + v47);
    v76 = v48;
    if ( v27 )
    {
      v49 = *v48;
      v50 = -1LL;
      if ( v49 + 1 >= v49 )
        v50 = v49 + 1;
      pullResult = v50;
      if ( v49 + 1 < v49 )
        goto LABEL_49;
      if ( ULongLongMult(v50, 2uLL, &pullResult) < 0 )
        goto LABEL_49;
      v51 = *v48 + (unsigned __int64)v70;
      v52 = v70 & 0xFFFFFFFC;
      if ( v51 < v52 )
        goto LABEL_49;
      if ( v51 > v52 + 260 )
        goto LABEL_49;
      v53 = (unsigned __int64)v48 + pullResult + 2;
      if ( v53 < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || v53 > v79 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_49;
    }
    v26 = v68;
    if ( 2 * (unsigned int)*v48 + 2 >= v84 )
    {
      if ( v68 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
        v68 = 0LL;
        v48 = v76;
        v26 = 0LL;
      }
      if ( v27 )
      {
        v54 = -1LL;
        v55 = pullResult + 64 < pullResult;
        if ( pullResult + 64 >= pullResult )
          v54 = pullResult + 64;
        pullResult = v54;
        if ( v55 )
        {
          BaseSetLastNTError(-1073741701);
          v67 = 0;
          Heap = P;
          goto LABEL_237;
        }
      }
      v84 = (2 * *v48 + 64) & 0xFFFFFFC0;
      v26 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v84);
      v68 = v26;
      if ( !v26 )
      {
        BaseSetLastNTError(-1073741801);
        v67 = 0;
        Heap = P;
        goto LABEL_236;
      }
      v48 = v76;
    }
    memcpy_0(v26, v48 + 1, 2LL * *v48);
    v26[*v48] = 0;
    goto LABEL_136;
  }
  v46 = *(unsigned int *)v81;
  LODWORD(v46) = v46 & 0x7FFFFFFF;
  if ( v46 + v88 + 4 >= v88 )
  {
    pullResult = v46 + v88 + 4;
    if ( pullResult < (v16 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v79 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_81;
    goto LABEL_113;
  }
LABEL_84:
  pullResult = -1LL;
LABEL_81:
  v35 = -1073741701;
LABEL_82:
  BaseSetLastNTError(v35);
LABEL_83:
  v67 = 0;
LABEL_236:
  v26 = v68;
LABEL_237:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v26 = v68;
  }
  if ( v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
  if ( v82 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v82);
    v82 = 0LL;
  }
  return v67;
}
