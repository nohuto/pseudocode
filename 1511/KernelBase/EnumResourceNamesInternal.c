/*
 * XREFs of EnumResourceNamesInternal @ 0x1800615BC
 * Callers:
 *     EnumResourceNamesExW @ 0x180061590 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800C0030 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x1800286E0 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180028710 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180028844 (BasepMapModuleHandle.c)
 *     ULongLongAdd @ 0x180062518 (ULongLongAdd.c)
 *     ULongLongMult @ 0x180062534 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x180062554 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x1800625E4 (EnumFindResource.c)
 *     GetRcConfig @ 0x1800626A4 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800626E8 (CheckEnumFlags.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 *     ConverStringWithHeapAlloc @ 0x1800BFE78 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        __int64 (__fastcall *a3)(__int64, PVOID, void *, __int64),
        __int64 a4,
        ...)
{
  PVOID Heap; // r13
  PVOID v6; // r12
  int ResourceDirectory; // ebx
  int Resource; // esi
  unsigned int v9; // r14d
  int v10; // edi
  unsigned __int64 v11; // r9
  PVOID v12; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // r15
  int IsTypeExist; // eax
  int v16; // edi
  NTSTATUS v17; // eax
  int MappingSize; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // r9d
  int v23; // r8d
  unsigned int v24; // ebx
  unsigned __int64 v25; // r15
  unsigned int (__fastcall *v26)(__int64, WCHAR *, __int64, __int64); // r14
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // eax
  NTSTATUS v30; // ecx
  int v31; // esi
  ULONGLONG v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  unsigned __int16 *v36; // rbx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  int v40; // eax
  __int64 (__fastcall *v41)(__int64, PVOID, void *, __int64); // rbx
  void *v42; // r8
  PVOID v43; // rdx
  int v44; // eax
  int v45; // eax
  ULONGLONG v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rbx
  unsigned __int16 *v50; // rbx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rdx
  unsigned __int16 *v54; // rcx
  signed __int64 v55; // r8
  unsigned __int16 v56; // dx
  int v57; // ecx
  NTSTATUS v58; // eax
  NTSTATUS v60; // ecx
  unsigned int v61; // [rsp+30h] [rbp-108h]
  unsigned int v62; // [rsp+34h] [rbp-104h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-100h] BYREF
  int v64; // [rsp+40h] [rbp-F8h]
  PVOID v65; // [rsp+48h] [rbp-F0h]
  PVOID P; // [rsp+50h] [rbp-E8h]
  unsigned int v67; // [rsp+58h] [rbp-E0h]
  ULONGLONG ullAugend; // [rsp+60h] [rbp-D8h] BYREF
  ULONGLONG v69; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v70; // [rsp+70h] [rbp-C8h]
  WCHAR Buffer[4]; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v72; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int *v74; // [rsp+90h] [rbp-A8h]
  unsigned int *v75; // [rsp+98h] [rbp-A0h]
  int v76; // [rsp+A0h] [rbp-98h] BYREF
  PVOID v77; // [rsp+A8h] [rbp-90h]
  char *v78; // [rsp+B0h] [rbp-88h]
  unsigned int v79; // [rsp+B8h] [rbp-80h]
  unsigned int v80; // [rsp+BCh] [rbp-7Ch]
  unsigned __int16 *v81; // [rsp+C0h] [rbp-78h]
  __int64 v82; // [rsp+C8h] [rbp-70h]
  ULONGLONG v83; // [rsp+D0h] [rbp-68h] BYREF
  ULONGLONG v84; // [rsp+D8h] [rbp-60h] BYREF
  PCWCH v85; // [rsp+E0h] [rbp-58h]
  int v86; // [rsp+E8h] [rbp-50h]
  int v87; // [rsp+ECh] [rbp-4Ch]
  _QWORD v88[9]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v93; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v95; // [rsp+168h] [rbp+30h]
  __int64 v96; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v93 = va_arg(va1, _QWORD);
  v95 = va_arg(va1, _QWORD);
  v96 = va_arg(va1, _QWORD);
  ullAugend = 0LL;
  v69 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v82 = 0LL;
  Heap = 0LL;
  P = 0LL;
  v6 = 0LL;
  v65 = 0LL;
  v85 = 0LL;
  v80 = 0;
  v79 = 0;
  v70 = 0LL;
  v87 = 0;
  v77 = 0LL;
  v86 = 0;
  *(_QWORD *)Buffer = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v9 = ((unsigned __int8)v93 >> 3) & 1;
  pullResult = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v88[0] = 0LL;
  v76 = 0;
  v10 = ((unsigned __int8)~(_BYTE)v93 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL, a3, a2)
    || (v78 = (char *)BaseDllMapResourceIdW(v11), v78 == (char *)-1LL) )
  {
    v60 = -1073741811;
    goto LABEL_205;
  }
  v12 = BasepMapModuleHandle(a1, 1);
  v14 = (unsigned __int64)v12;
  if ( v10 )
  {
    if ( (int)GetRcConfig(v12, v9, v88) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v88[0], v78, 0LL, &v76);
      if ( IsTypeExist < 0 )
      {
        v60 = IsTypeExist;
        goto LABEL_205;
      }
    }
  }
  v16 = v93;
  if ( (v93 & 2) != 0 )
  {
    if ( !v88[0] || (*(_BYTE *)(v88[0] + 16LL) & 1) == 0 )
      goto LABEL_203;
    if ( (v76 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_19;
    }
    v17 = (_WORD)v95
        ? LdrLoadAlternateResourceModuleEx((PVOID)v14, v95, (PVOID *)Buffer, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule((PVOID)v14, Buffer);
    if ( v17 < 0 )
    {
LABEL_203:
      ResourceDirectory = -1073020927;
      goto LABEL_19;
    }
    if ( v9 )
    {
      LOBYTE(v13) = 1;
      MappingSize = LdrpResGetMappingSize(*(_QWORD *)Buffer, &v73, 256LL, v13);
      v19 = v73;
      if ( MappingSize < 0 )
        v19 = 0LL;
      v73 = v19;
    }
    ResourceDirectory = GetResourceDirectory(*(_DWORD *)Buffer, v73, v16, (unsigned int)&v62, (__int64)&v84);
    if ( ResourceDirectory >= 0 )
      ResourceDirectory = EnumFindResource(*(PVOID *)Buffer, v16 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&v69);
  }
LABEL_19:
  if ( (v16 & 1) == 0 )
  {
LABEL_27:
    v22 = 0;
    goto LABEL_28;
  }
  if ( (v76 & 0x40000) != 0 )
  {
    Resource = -1073741686;
    goto LABEL_27;
  }
  if ( v9 )
  {
    LOBYTE(v13) = 1;
    v20 = LdrpResGetMappingSize(v14, &v72, 256LL, v13);
    v21 = v72;
    if ( v20 < 0 )
      v21 = 0LL;
    v72 = v21;
  }
  Resource = GetResourceDirectory(v14, v72, v16, (unsigned int)&v62, (__int64)&v83);
  v22 = 0;
  if ( Resource >= 0 )
  {
    Resource = EnumFindResource((PVOID)v14, v16 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&ullAugend);
    goto LABEL_27;
  }
LABEL_28:
  v23 = 0;
  if ( (v16 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v23 = Resource;
  }
  else if ( (~(_BYTE)v16 & 2) != 0 && (v16 & 1) != 0 && Resource < 0 )
  {
    v23 = Resource;
  }
  if ( (v16 & 1) == 0 && (v16 & 2) != 0 && ResourceDirectory < 0 )
    v23 = ResourceDirectory;
  if ( v23 < 0 )
  {
    v60 = v23;
LABEL_205:
    BaseSetLastNTError(v60);
    return 0LL;
  }
  v61 = 1;
  if ( v69 )
  {
    if ( v9
      && (ULongLongAdd(v69, 0x10uLL, &pullResult) < 0
       || v69 + 16 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
       || v69 + 16 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_127;
    }
    v75 = (unsigned int *)(v69 + 16);
  }
  if ( ullAugend )
  {
    if ( v9
      && (ULongLongAdd(ullAugend, 0x10uLL, &pullResult) < 0
       || ullAugend + 16 < (v14 & 0xFFFFFFFFFFFFFFFCuLL)
       || ullAugend + 16 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_127;
    }
    v74 = (unsigned int *)(ullAugend + 16);
  }
  v62 = v22;
  v67 = v22;
  if ( v9
    && (v69
     && *(_WORD *)(v69 + 12) != (_WORD)v22
     && (ULongLongMult(*(unsigned __int16 *)(v69 + 12), 8uLL, &pullResult) < 0
      || pullResult + v69 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v69 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL))
     || ullAugend
     && *(_WORD *)(ullAugend + 12) != (_WORD)v22
     && (ULongLongMult(*(unsigned __int16 *)(ullAugend + 12), 8uLL, &pullResult) < 0
      || pullResult + ullAugend < (v14 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + ullAugend > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_127;
  }
  v31 = v96 & 1;
  if ( (v96 & 1) == 0 )
    goto LABEL_83;
  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    v45 = ConverStringWithHeapAlloc(a2);
    v22 = 0;
    if ( v45 >= 0 )
      goto LABEL_83;
    v30 = v45;
    goto LABEL_66;
  }
  v70 = a2;
LABEL_83:
  while ( v69 && v62 < *(unsigned __int16 *)(v69 + 12) || ullAugend && v67 < *(unsigned __int16 *)(ullAugend + 12) )
  {
    if ( v69 && v62 < *(unsigned __int16 *)(v69 + 12) )
    {
      if ( v9 )
      {
        v46 = *v75;
        LODWORD(v46) = v46 & 0x7FFFFFFF;
        if ( ULongLongAdd(v84, v46, &pullResult) < 0
          || v47 + v48 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
          || v47 + v48 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_127;
        }
      }
      v49 = *v75;
      LODWORD(v49) = v49 & 0x7FFFFFFF;
      v50 = (unsigned __int16 *)(v84 + v49);
      v81 = v50;
      if ( v9 )
      {
        if ( ULongLongAdd(*v50, 1uLL, &pullResult) < 0 )
          goto LABEL_127;
        if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
          goto LABEL_127;
        v51 = *v50 + (unsigned __int64)v62;
        v52 = v62 & 0xFFFFFFFC;
        if ( v51 < v52 )
          goto LABEL_127;
        if ( v51 > v52 + 260 )
          goto LABEL_127;
        v53 = (unsigned __int64)v50 + pullResult + 2;
        if ( v53 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
          || v53 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_127;
        }
      }
      if ( 2 * (unsigned int)*v50 + 2 >= v80 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
          v6 = v65;
          v50 = v81;
        }
        if ( v9 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
          goto LABEL_127;
        v80 = (2 * *v50 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v80);
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v61 = 0;
          v6 = v65;
          goto LABEL_194;
        }
        v6 = v65;
        v50 = v81;
      }
      memcpy_0(Heap, v50 + 1, 2LL * *v50);
      v22 = 0;
      *((_WORD *)Heap + *v50) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v22 = 0;
      Heap = 0LL;
      P = 0LL;
      v6 = v65;
    }
    if ( ullAugend && v67 < *(unsigned __int16 *)(ullAugend + 12) )
    {
      if ( v9 )
      {
        v32 = *v74;
        LODWORD(v32) = v32 & 0x7FFFFFFF;
        if ( ULongLongAdd(v83, v32, &pullResult) < 0
          || v33 + v34 < (v14 & 0xFFFFFFFFFFFFFFFCuLL)
          || v33 + v34 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_127;
        }
      }
      v35 = *v74;
      LODWORD(v35) = v35 & 0x7FFFFFFF;
      v36 = (unsigned __int16 *)(v83 + v35);
      v81 = v36;
      if ( v9 )
      {
        if ( ULongLongAdd(*v36, 1uLL, &pullResult) < 0 )
          goto LABEL_127;
        if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
          goto LABEL_127;
        v37 = *v36 + (unsigned __int64)v62;
        v38 = v62 & 0xFFFFFFFC;
        if ( v37 < v38 )
          goto LABEL_127;
        if ( v37 > v38 + 260 )
          goto LABEL_127;
        v39 = (unsigned __int64)v36 + pullResult + 2;
        if ( v39 < (v14 & 0xFFFFFFFFFFFFFFFCuLL) || v39 > v72 + (v14 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_127;
      }
      if ( 2 * (unsigned int)*v36 + 2 >= v79 )
      {
        if ( v6 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
          v6 = 0LL;
          v65 = 0LL;
          Heap = P;
          v36 = v81;
        }
        if ( v9 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
          goto LABEL_127;
        v79 = (2 * *v36 + 64) & 0xFFFFFFC0;
        v6 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v79);
        v65 = v6;
        if ( !v6 )
        {
          BaseSetLastNTError(-1073741801);
          v61 = 0;
          Heap = P;
          goto LABEL_194;
        }
        Heap = P;
        v36 = v81;
      }
      memcpy_0(v6, v36 + 1, 2LL * *v36);
      v22 = 0;
      *((_WORD *)v6 + *v36) = 0;
    }
    else if ( v6 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
      v22 = 0;
      v6 = 0LL;
      v65 = 0LL;
      Heap = P;
    }
    if ( !Heap )
    {
      if ( !v6 )
        break;
LABEL_112:
      v40 = 2;
      goto LABEL_113;
    }
    if ( !v6 )
    {
      v40 = 1;
      goto LABEL_113;
    }
    LOBYTE(v40) = 1;
    v64 = 1;
    v54 = (unsigned __int16 *)Heap;
    v55 = (_BYTE *)v6 - (_BYTE *)Heap;
    while ( 1 )
    {
      v56 = *v54;
      if ( *v54 != *(unsigned __int16 *)((char *)v54 + v55) )
        break;
      ++v54;
      if ( !v56 )
      {
        v57 = v22;
        goto LABEL_170;
      }
    }
    v57 = v56 < *(unsigned __int16 *)((char *)v54 + v55) ? -1 : 1;
LABEL_170:
    if ( v57 > 0 )
      goto LABEL_112;
    if ( v57 )
      goto LABEL_114;
    v40 = 3;
LABEL_113:
    v64 = v40;
LABEL_114:
    if ( (v40 & 1) != 0 )
    {
      v85 = (PCWCH)Heap;
      v75 += 2;
      ++v62;
    }
    if ( (v40 & 2) != 0 )
    {
      v85 = (PCWCH)v6;
      v74 += 2;
      ++v67;
    }
    if ( v31 )
    {
      v58 = ConverStringWithHeapAlloc(v85);
      if ( v58 < 0 )
      {
        BaseSetLastNTError(v58);
        goto LABEL_67;
      }
      v41 = a3;
      _guard_check_icall_fptr();
      v42 = v77;
      v43 = v70;
    }
    else
    {
      v41 = a3;
      _guard_check_icall_fptr();
      v42 = (void *)v85;
      v43 = a2;
    }
    v44 = v41(a1, v43, v42, a4);
    v22 = 0;
    if ( !v44 )
    {
LABEL_65:
      v30 = -1073020921;
LABEL_66:
      BaseSetLastNTError(v30);
LABEL_67:
      v61 = 0;
      goto LABEL_194;
    }
  }
  if ( v22 != 1 )
  {
    v62 = v22;
    v24 = v22;
    v67 = v22;
    if ( !v9
      || (!v69
       || *(_WORD *)(v69 + 14) == (_WORD)v22
       || ULongLongMult(*(unsigned __int16 *)(v69 + 14), 8uLL, &pullResult) >= 0
       && v69 + 16 >= (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
       && v69 + 16 <= v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL))
      && (!ullAugend
       || *(_WORD *)(ullAugend + 14) == (_WORD)v22
       || ULongLongMult(*(unsigned __int16 *)(ullAugend + 14), 8uLL, &pullResult) >= 0
       && (v25 = v14 & 0xFFFFFFFFFFFFFFFCuLL, ullAugend + 16 >= v25)
       && ullAugend + 16 <= v25 + v72) )
    {
      v26 = (unsigned int (__fastcall *)(__int64, WCHAR *, __int64, __int64))a3;
      while ( 1 )
      {
        if ( (!v69 || v62 >= *(unsigned __int16 *)(v69 + 14))
          && (!ullAugend || v24 >= *(unsigned __int16 *)(ullAugend + 14)) )
        {
          goto LABEL_194;
        }
        v27 = v69 && v62 < *(unsigned __int16 *)(v69 + 14) ? *(unsigned __int16 *)v75 : -1LL;
        v28 = ullAugend && v24 < *(unsigned __int16 *)(ullAugend + 14) ? *(unsigned __int16 *)v74 : -1LL;
        if ( v27 == -1 )
          break;
        if ( v28 == -1 )
        {
          v29 = 1;
          goto LABEL_58;
        }
        LOBYTE(v29) = 1;
        v64 = 1;
        if ( (int)v27 - (int)v28 > 0 )
          goto LABEL_57;
        if ( (_DWORD)v27 != (_DWORD)v28 )
          goto LABEL_59;
        v29 = 3;
LABEL_58:
        v64 = v29;
LABEL_59:
        if ( (v29 & 1) != 0 )
        {
          v82 = v27;
          v75 += 2;
          ++v62;
        }
        if ( (v29 & 2) != 0 )
        {
          v82 = v28;
          v74 += 2;
          v67 = ++v24;
        }
        if ( v31 )
        {
          v26 = (unsigned int (__fastcall *)(__int64, WCHAR *, __int64, __int64))a3;
          _guard_check_icall_fptr();
          if ( !(unsigned int)a3(a1, v70, (void *)v82, a4) )
            goto LABEL_65;
        }
        else
        {
          _guard_check_icall_fptr();
          if ( !v26(a1, a2, v82, a4) )
            goto LABEL_65;
        }
      }
      if ( v28 == -1 )
        goto LABEL_194;
LABEL_57:
      v29 = 2;
      goto LABEL_58;
    }
LABEL_127:
    v30 = -1073741701;
    goto LABEL_66;
  }
LABEL_194:
  BaseDllFreeResourceId(v78);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v6 = v65;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
    v65 = 0LL;
  }
  if ( ((unsigned __int64)v70 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
    v70 = 0LL;
  }
  if ( v77 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
    v70 = 0LL;
  }
  return v61;
}
