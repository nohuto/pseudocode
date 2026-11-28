/*
 * XREFs of EnumResourceTypesInternal @ 0x1800C0114
 * Callers:
 *     EnumResourceTypesExA @ 0x1800C00C0 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800C00F0 (EnumResourceTypesExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 *     ULongLongAdd @ 0x180062518 (ULongLongAdd.c)
 *     ULongLongMult @ 0x180062534 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x180062554 (GetResourceDirectory.c)
 *     GetRcConfig @ 0x1800626A4 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800626E8 (CheckEnumFlags.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ConverStringWithHeapAlloc @ 0x1800BFE78 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  ULONGLONG v6; // rsi
  ULONGLONG v7; // r14
  int ResourceDirectory; // ebx
  int v9; // edi
  int v10; // r15d
  __int64 v11; // r10
  NTSTATUS v12; // ecx
  PVOID v14; // rax
  unsigned __int64 v15; // r12
  int v16; // r9d
  char v17; // r13
  PVOID v18; // r9
  NTSTATUS AlternateResourceModule; // eax
  int MappingSize; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // r8d
  NTSTATUS v25; // ecx
  ULONGLONG v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned __int16 *v30; // rbx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  PVOID Heap; // rbx
  NTSTATUS v35; // ecx
  __int64 v36; // rax
  ULONGLONG v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rbx
  unsigned __int16 *v41; // rbx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  __int64 v45; // rax
  const WCHAR *v46; // rbx
  const WCHAR *v47; // rcx
  int v48; // eax
  signed __int64 v49; // r8
  WCHAR v50; // dx
  int v51; // ecx
  int IsTypeExist; // r8d
  NTSTATUS v53; // eax
  __int64 (__fastcall *v54)(__int64, void *, __int64); // rbx
  void *v55; // rdx
  int v56; // eax
  unsigned int v57; // ebx
  unsigned __int64 v58; // r12
  __int64 v59; // r8
  __int64 v60; // rdx
  int v61; // eax
  int v62; // eax
  unsigned int v63; // [rsp+30h] [rbp-F8h]
  PVOID P; // [rsp+38h] [rbp-F0h]
  ULONG v65; // [rsp+40h] [rbp-E8h] BYREF
  int v66; // [rsp+44h] [rbp-E4h]
  ULONGLONG pullResult; // [rsp+48h] [rbp-E0h] BYREF
  int v68; // [rsp+50h] [rbp-D8h]
  PVOID v69; // [rsp+58h] [rbp-D0h]
  int v70; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v71; // [rsp+64h] [rbp-C4h]
  __int64 v72; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v73; // [rsp+70h] [rbp-B8h] BYREF
  PVOID ResourceDllBase; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int16 *v75; // [rsp+80h] [rbp-A8h]
  PVOID v76; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int16 *v77; // [rsp+90h] [rbp-98h]
  ULONGLONG ullAugend; // [rsp+98h] [rbp-90h] BYREF
  ULONGLONG v79; // [rsp+A0h] [rbp-88h] BYREF
  unsigned int v80; // [rsp+A8h] [rbp-80h]
  unsigned __int16 *v81; // [rsp+B0h] [rbp-78h]
  unsigned int v82; // [rsp+B8h] [rbp-70h]
  PCWCH UnicodeString; // [rsp+C0h] [rbp-68h]
  int v84; // [rsp+C8h] [rbp-60h]
  __int64 v85; // [rsp+D0h] [rbp-58h]
  __int64 v86; // [rsp+D8h] [rbp-50h] BYREF
  ULONG v87[18]; // [rsp+E0h] [rbp-48h] BYREF
  int v91; // [rsp+148h] [rbp+20h] BYREF

  v91 = a4;
  v6 = 0LL;
  v7 = 0LL;
  v79 = 0LL;
  ullAugend = 0LL;
  v75 = 0LL;
  v77 = 0LL;
  v85 = 0LL;
  P = 0LL;
  v69 = 0LL;
  UnicodeString = 0LL;
  v76 = 0LL;
  v87[0] = 0;
  v82 = 0;
  v80 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v9 = 0;
  v10 = ((unsigned __int8)a4 >> 3) & 1;
  pullResult = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v86 = 0LL;
  v70 = 0;
  v84 = ((unsigned __int8)~(_BYTE)a4 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags(&v91, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(v11, 1);
  v15 = (unsigned __int64)v14;
  if ( v16 )
    GetRcConfig((__int64)v14, v10, (__int64)&v86);
  v17 = v91;
  v18 = 0LL;
  if ( (v91 & 2) != 0 )
  {
    if ( v86
      && (*(_BYTE *)(v86 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule((PVOID)v15, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx((PVOID)v15, a5, &ResourceDllBase, 0LL, 0x80u)),
          v18 = 0LL,
          AlternateResourceModule >= 0) )
    {
      if ( v10 )
      {
        LOBYTE(v18) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v73, 256LL, v18);
        v21 = v73;
        if ( MappingSize < 0 )
          v21 = 0LL;
        v73 = v21;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v73, v17, &v65, &ullAugend);
      v18 = 0LL;
      if ( ResourceDirectory >= 0 )
        v7 = ullAugend;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  if ( (v17 & 1) != 0 )
  {
    if ( v10 )
    {
      v22 = LdrpResGetMappingSize(v15, &v72, 256LL, 0LL);
      v23 = v72;
      if ( v22 < 0 )
        v23 = 0LL;
      v72 = v23;
    }
    v9 = GetResourceDirectory((void *)v15, v72, v17, &v65, &v79);
    v18 = 0LL;
    if ( v9 >= 0 )
      v6 = v79;
  }
  v24 = 0;
  if ( (v17 & 3) == 3 && ResourceDirectory < 0 && v9 < 0 )
  {
    v24 = v9;
  }
  else if ( (~v17 & 2) != 0 && (v17 & 1) != 0 && v9 < 0 )
  {
    v24 = v9;
  }
  if ( (v17 & 1) == 0 && (v17 & 2) != 0 && ResourceDirectory < 0 )
    v24 = ResourceDirectory;
  if ( v24 < 0 )
  {
    v12 = v24;
    goto LABEL_3;
  }
  v63 = 1;
  if ( v7 )
  {
    if ( v10
      && (ULongLongAdd(v7, 0x10uLL, &pullResult) < 0
       || v7 + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
       || v7 + 16 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_44;
    }
    v77 = (unsigned __int16 *)(v7 + 16);
  }
  if ( v6 )
  {
    if ( v10
      && (ULongLongAdd(v6, 0x10uLL, &pullResult) < 0
       || v6 + 16 < (v15 & 0xFFFFFFFFFFFFFFFCuLL)
       || v6 + 16 > v72 + (v15 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
LABEL_44:
      v25 = -1073741701;
      goto LABEL_213;
    }
    v75 = (unsigned __int16 *)(v6 + 16);
  }
  v65 = (unsigned int)v18;
  v71 = (unsigned int)v18;
  if ( v10
    && (v7
     && *(_WORD *)(v7 + 12) != (_WORD)v18
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v6
     && *(_WORD *)(v6 + 12) != (_WORD)v18
     && (ULongLongMult(*(unsigned __int16 *)(v6 + 12), 8uLL, &pullResult) < 0
      || pullResult + v6 < (v15 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v6 > v72 + (v15 & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_44;
  }
  while ( 1 )
  {
    if ( (!v7 || v65 >= *(unsigned __int16 *)(v7 + 12)) && (!v6 || v71 >= *(unsigned __int16 *)(v6 + 12)) )
    {
LABEL_160:
      if ( (_DWORD)v18 == 1 )
      {
LABEL_215:
        Heap = P;
        goto LABEL_216;
      }
      v65 = (unsigned int)v18;
      v57 = (unsigned int)v18;
      v71 = (unsigned int)v18;
      if ( v10 )
      {
        if ( v7
          && *(_WORD *)(v7 + 14) != (_WORD)v18
          && (ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) < 0
           || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || pullResult + v7 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_44;
        }
        if ( v6 )
        {
          if ( *(_WORD *)(v6 + 14) != (_WORD)v18 )
          {
            if ( ULongLongMult(*(unsigned __int16 *)(v6 + 14), 8uLL, &pullResult) < 0 )
              goto LABEL_44;
            v58 = v15 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( pullResult + v6 < v58 || pullResult + v6 > v58 + v72 )
              goto LABEL_44;
          }
        }
      }
      while ( 1 )
      {
        if ( (!v7 || v65 >= *(unsigned __int16 *)(v7 + 14)) && (!v6 || v57 >= *(unsigned __int16 *)(v6 + 14)) )
          goto LABEL_215;
        v59 = v7 && v65 < *(unsigned __int16 *)(v7 + 14) ? *v77 : -1LL;
        v60 = v6 && v57 < *(unsigned __int16 *)(v6 + 14) ? *v75 : -1LL;
        if ( v59 == -1 )
          break;
        if ( v60 == -1 )
        {
          v61 = 1;
        }
        else
        {
          LOBYTE(v61) = 1;
          v68 = 1;
          if ( (int)v59 - (int)v60 > 0 )
            goto LABEL_191;
          if ( (_DWORD)v59 != (_DWORD)v60 )
            goto LABEL_193;
          v61 = 3;
        }
LABEL_192:
        v68 = v61;
LABEL_193:
        if ( (v61 & 1) != 0 )
        {
          v85 = v59;
          v77 += 4;
          ++v65;
        }
        if ( (v61 & 2) != 0 )
        {
          v85 = v60;
          v75 += 4;
          v71 = ++v57;
        }
        if ( v84 == (_DWORD)v18 || !v86 )
          goto LABEL_211;
        v70 = (int)v18;
        IsTypeExist = LdrRscIsTypeExist(v86, v85, 0LL, &v70);
        v66 = IsTypeExist;
        v18 = 0LL;
        if ( IsTypeExist >= 0 )
        {
          if ( (v70 & 0x60000) == 0x60000 || (v17 & 6) == 0 && (v70 & 0x40000) != 0 )
          {
            IsTypeExist = -1073020925;
            v66 = -1073020925;
            goto LABEL_209;
          }
          if ( (v17 & 1) == 0 && (v70 & 0x20000) != 0 )
            IsTypeExist = -1073020925;
          v66 = IsTypeExist;
          if ( IsTypeExist >= 0 )
          {
LABEL_211:
            _guard_check_icall_fptr();
            v62 = a2(a1, v85, a3);
            v18 = 0LL;
            if ( !v62 )
              goto LABEL_212;
          }
          else
          {
LABEL_209:
            if ( v10 )
              goto LABEL_151;
            v66 = 0;
          }
        }
        else if ( v10 )
        {
          v66 = -1073020925;
          goto LABEL_214;
        }
      }
      if ( v60 == -1 )
        goto LABEL_215;
LABEL_191:
      v61 = 2;
      goto LABEL_192;
    }
    if ( v7 && v65 < *(unsigned __int16 *)(v7 + 12) )
    {
      if ( v10 )
      {
        v26 = *(unsigned int *)v77;
        LODWORD(v26) = v26 & 0x7FFFFFFF;
        if ( ULongLongAdd(ullAugend, v26, &pullResult) < 0
          || v27 + v28 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v27 + v28 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_44;
        }
      }
      v29 = *(unsigned int *)v77;
      LODWORD(v29) = v29 & 0x7FFFFFFF;
      v30 = (unsigned __int16 *)(ullAugend + v29);
      v81 = v30;
      if ( v10 )
      {
        if ( ULongLongAdd(*v30, 1uLL, &pullResult) < 0 )
          goto LABEL_44;
        if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
          goto LABEL_44;
        v31 = *v30 + (unsigned __int64)v65;
        v32 = v65 & 0xFFFFFFFC;
        if ( v31 < v32 )
          goto LABEL_44;
        if ( v31 > v32 + 260 )
          goto LABEL_44;
        v33 = (unsigned __int64)v30 + pullResult + 2;
        if ( v33 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v33 > v73 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_44;
        }
      }
      if ( 2 * (unsigned int)*v30 + 2 >= v82 )
      {
        if ( P != v18 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v30 = v81;
        }
        if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
          goto LABEL_44;
        v82 = (2 * *v30 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v82);
        P = Heap;
        if ( !Heap )
        {
          v35 = -1073741801;
          goto LABEL_87;
        }
        v17 = v91;
        v30 = v81;
      }
      memcpy_0(P, v30 + 1, 2LL * *v30);
      v36 = *v30;
      Heap = P;
      v18 = 0LL;
      *((_WORD *)P + v36) = 0;
    }
    else
    {
      Heap = P;
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v18 = 0LL;
        Heap = 0LL;
        P = 0LL;
        v17 = v91;
      }
    }
    if ( !v6 || v71 >= *(unsigned __int16 *)(v6 + 12) )
    {
      v46 = (const WCHAR *)v69;
      if ( v69 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
        v18 = 0LL;
        v46 = 0LL;
        v69 = 0LL;
        v17 = v91;
      }
      goto LABEL_117;
    }
    if ( v10 )
    {
      v37 = *(unsigned int *)v75;
      LODWORD(v37) = v37 & 0x7FFFFFFF;
      if ( ULongLongAdd(v79, v37, &pullResult) < 0
        || v38 + v39 < (v15 & 0xFFFFFFFFFFFFFFFCuLL)
        || v38 + v39 > v72 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        break;
      }
    }
    v40 = *(unsigned int *)v75;
    LODWORD(v40) = v40 & 0x7FFFFFFF;
    v41 = (unsigned __int16 *)(v79 + v40);
    v81 = v41;
    if ( v10 )
    {
      if ( ULongLongAdd(*v41, 1uLL, &pullResult) < 0 )
        goto LABEL_44;
      if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
        goto LABEL_44;
      v42 = *v41 + (unsigned __int64)v65;
      v43 = v65 & 0xFFFFFFFC;
      if ( v42 < v43 )
        goto LABEL_44;
      if ( v42 > v43 + 260 )
        goto LABEL_44;
      v44 = (unsigned __int64)v41 + pullResult + 2;
      if ( v44 < (v15 & 0xFFFFFFFFFFFFFFFCuLL) || v44 > v72 + (v15 & 0xFFFFFFFFFFFFFFFCuLL) )
        goto LABEL_44;
    }
    if ( 2 * (unsigned int)*v41 + 2 >= v80 )
    {
      if ( v69 != v18 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
        v69 = 0LL;
        v41 = v81;
      }
      if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
        goto LABEL_44;
      v80 = (2 * *v41 + 64) & 0xFFFFFFC0;
      v69 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v80);
      if ( !v69 )
      {
        v25 = -1073741801;
        goto LABEL_213;
      }
      v17 = v91;
      v41 = v81;
    }
    memcpy_0(v69, v41 + 1, 2LL * *v41);
    v45 = *v41;
    v46 = (const WCHAR *)v69;
    v18 = 0LL;
    *((_WORD *)v69 + v45) = 0;
LABEL_117:
    v47 = (const WCHAR *)P;
    if ( !P )
    {
      if ( !v46 )
        goto LABEL_160;
      v48 = 2;
      goto LABEL_130;
    }
    if ( !v46 )
    {
      v48 = 1;
LABEL_130:
      v68 = v48;
      goto LABEL_134;
    }
    LOBYTE(v48) = 1;
    v68 = 1;
    v49 = (char *)v46 - (_BYTE *)P;
    while ( 1 )
    {
      v50 = *v47;
      if ( *v47 != *(const WCHAR *)((char *)v47 + v49) )
        break;
      ++v47;
      if ( !v50 )
      {
        v51 = (int)v18;
        goto LABEL_124;
      }
    }
    v51 = v50 < *(const WCHAR *)((char *)v47 + v49) ? -1 : 1;
LABEL_124:
    if ( v51 <= 0 )
    {
      if ( v51 )
        goto LABEL_133;
      v48 = 3;
    }
    else
    {
      v48 = 2;
    }
    v68 = v48;
LABEL_133:
    v47 = (const WCHAR *)P;
LABEL_134:
    if ( (v48 & 1) != 0 )
    {
      UnicodeString = v47;
      v77 += 4;
      ++v65;
    }
    if ( (v48 & 2) != 0 )
    {
      UnicodeString = v46;
      v75 += 4;
      ++v71;
    }
    if ( v84 == (_DWORD)v18 || !v86 )
      goto LABEL_153;
    v70 = (int)v18;
    IsTypeExist = LdrRscIsTypeExist(v86, UnicodeString, 0LL, &v70);
    v66 = IsTypeExist;
    v18 = 0LL;
    if ( IsTypeExist >= 0 )
    {
      if ( (v70 & 0x60000) == 0x60000 || (v17 & 6) == 0 && (v70 & 0x40000) != 0 )
      {
        IsTypeExist = -1073020925;
        v66 = -1073020925;
        goto LABEL_150;
      }
      if ( (v17 & 1) == 0 && (v70 & 0x20000) != 0 )
        IsTypeExist = -1073020925;
      v66 = IsTypeExist;
      if ( IsTypeExist >= 0 )
      {
LABEL_153:
        if ( (a6 & 1) != 0 )
        {
          v53 = ConverStringWithHeapAlloc(UnicodeString, &v76, v87);
          v66 = v53;
          if ( v53 < 0 )
          {
            v25 = v53;
            goto LABEL_213;
          }
          v54 = (__int64 (__fastcall *)(__int64, void *, __int64))a2;
          _guard_check_icall_fptr();
          v55 = v76;
        }
        else
        {
          v54 = (__int64 (__fastcall *)(__int64, void *, __int64))a2;
          _guard_check_icall_fptr();
          v55 = (void *)UnicodeString;
        }
        v56 = v54(a1, v55, a3);
        v18 = 0LL;
        if ( !v56 )
        {
LABEL_212:
          v25 = -1073020921;
          goto LABEL_213;
        }
      }
      else
      {
LABEL_150:
        if ( v10 )
        {
LABEL_151:
          v25 = IsTypeExist;
LABEL_213:
          BaseSetLastNTError(v25);
          v18 = 0LL;
          goto LABEL_214;
        }
        v66 = 0;
      }
    }
    else if ( v10 )
    {
      v66 = -1073020925;
LABEL_214:
      v63 = 0;
      goto LABEL_215;
    }
  }
  v35 = -1073741701;
LABEL_87:
  BaseSetLastNTError(v35);
  v18 = 0LL;
  v63 = 0;
LABEL_216:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v18 = 0LL;
  }
  if ( v69 != v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
    v18 = 0LL;
    v69 = 0LL;
  }
  if ( v76 != v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v76);
    v76 = 0LL;
  }
  return v63;
}
