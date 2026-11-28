/*
 * XREFs of EnumResourceNamesInternal @ 0x18006618C
 * Callers:
 *     EnumResourceNamesExW @ 0x180066160 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800C14B0 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180032830 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdW @ 0x180032860 (BaseDllMapResourceIdW.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 *     ULongLongAdd @ 0x180066FBC (ULongLongAdd.c)
 *     GetResourceDirectory @ 0x180066FD8 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x180067068 (EnumFindResource.c)
 *     ULongLongMult @ 0x180067120 (ULongLongMult.c)
 *     GetRcConfig @ 0x180067140 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x180067184 (CheckEnumFlags.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800C0938 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceNamesInternal(__int64 a1, WCHAR *a2, __int64 a3, __int64 a4, int a5, LANGID a6, char a7)
{
  int ResourceDirectory; // ebx
  int Resource; // esi
  unsigned int v10; // r12d
  int v11; // edi
  unsigned __int64 v12; // r9
  NTSTATUS v13; // ecx
  PVOID v15; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // r13
  int IsTypeExist; // eax
  int v19; // edi
  int v20; // r15d
  NTSTATUS AlternateResourceModule; // eax
  int MappingSize; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  PVOID v26; // rsi
  NTSTATUS v27; // ecx
  int v28; // r15d
  int v29; // eax
  PVOID Heap; // r14
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r9
  unsigned __int64 v34; // rdx
  __int64 v35; // rbx
  unsigned __int16 *v36; // rbx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // r9
  unsigned __int64 v43; // rdx
  __int64 v44; // rbx
  unsigned __int16 *v45; // rbx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  int v49; // eax
  unsigned __int16 *v50; // rcx
  signed __int64 v51; // r8
  unsigned __int16 v52; // dx
  int v53; // ecx
  unsigned int v54; // ebx
  unsigned __int64 v55; // r13
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  unsigned int v59; // [rsp+30h] [rbp-108h]
  PVOID v60; // [rsp+38h] [rbp-100h]
  unsigned int v61; // [rsp+40h] [rbp-F8h] BYREF
  ULONGLONG pullResult; // [rsp+48h] [rbp-F0h] BYREF
  int v63; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v65; // [rsp+60h] [rbp-D8h]
  ULONGLONG ullAugend; // [rsp+68h] [rbp-D0h] BYREF
  ULONGLONG v67; // [rsp+70h] [rbp-C8h] BYREF
  PVOID v68; // [rsp+78h] [rbp-C0h]
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int16 *v72; // [rsp+98h] [rbp-A0h]
  unsigned __int16 *v73; // [rsp+A0h] [rbp-98h]
  int v74; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v75; // [rsp+B0h] [rbp-88h]
  unsigned int v76; // [rsp+B8h] [rbp-80h]
  unsigned int v77; // [rsp+BCh] [rbp-7Ch]
  unsigned __int16 *v78; // [rsp+C0h] [rbp-78h]
  char *v79; // [rsp+C8h] [rbp-70h]
  ULONGLONG v80; // [rsp+D0h] [rbp-68h] BYREF
  ULONGLONG v81; // [rsp+D8h] [rbp-60h] BYREF
  PCWCH v82; // [rsp+E0h] [rbp-58h]
  __int64 v83; // [rsp+E8h] [rbp-50h]
  int v84; // [rsp+F0h] [rbp-48h]
  int v85; // [rsp+F4h] [rbp-44h]
  _QWORD v86[8]; // [rsp+F8h] [rbp-40h] BYREF

  v67 = 0LL;
  ullAugend = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v83 = 0LL;
  P = 0LL;
  v60 = 0LL;
  v82 = 0LL;
  v76 = 0;
  v77 = 0;
  v68 = 0LL;
  v84 = 0;
  v75 = 0LL;
  v85 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v10 = ((unsigned __int8)a5 >> 3) & 1;
  pullResult = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v86[0] = 0LL;
  v74 = 0;
  v11 = ((unsigned __int8)~(_BYTE)a5 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags(&a5, 0LL, a3, a2)
    || (v79 = (char *)BaseDllMapResourceIdW(v12), v79 == (char *)-1LL) )
  {
    v13 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  v15 = BasepMapModuleHandle(a1, 1);
  v17 = (unsigned __int64)v15;
  if ( v11 )
  {
    if ( (int)GetRcConfig(v15, v10, v86) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v86[0], v79, 0LL, &v74);
      if ( IsTypeExist < 0 )
      {
        v13 = IsTypeExist;
        goto LABEL_3;
      }
    }
  }
  v19 = a5;
  v20 = a5 & 2;
  if ( (a5 & 2) == 0 )
    goto LABEL_25;
  if ( !v86[0] || (*(_BYTE *)(v86[0] + 16LL) & 1) == 0 )
  {
LABEL_24:
    ResourceDirectory = -1073020927;
    goto LABEL_25;
  }
  if ( (v74 & 0x20000) == 0 )
  {
    if ( a6 )
      AlternateResourceModule = LdrLoadAlternateResourceModuleEx((PVOID)v17, a6, &ResourceDllBase, 0LL, 0x80u);
    else
      AlternateResourceModule = LdrLoadAlternateResourceModule((PVOID)v17, (PWSTR)&ResourceDllBase);
    if ( AlternateResourceModule >= 0 )
    {
      if ( v10 )
      {
        LOBYTE(v16) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v70, 256LL, v16);
        v23 = v70;
        if ( MappingSize < 0 )
          v23 = 0LL;
        v70 = v23;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v70, v19, (unsigned int)&v61, (__int64)&v80);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v19 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&ullAugend);
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  ResourceDirectory = -1073741686;
LABEL_25:
  if ( (v19 & 1) != 0 )
  {
    if ( (v74 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v10 )
      {
        LOBYTE(v16) = 1;
        v24 = LdrpResGetMappingSize(v17, &v71, 256LL, v16);
        v25 = v71;
        if ( v24 < 0 )
          v25 = 0LL;
        v71 = v25;
      }
      Resource = GetResourceDirectory(v17, v71, v19, (unsigned int)&v61, (__int64)&v81);
      if ( Resource >= 0 )
        Resource = EnumFindResource((PVOID)v17, v19 | 0x200u, (PIMAGE_RESOURCE_DATA_ENTRY *)&v67);
    }
  }
  v13 = 0;
  if ( (v19 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v13 = Resource;
  }
  else if ( (v19 & 1) != 0 && (~(_BYTE)v19 & 2) != 0 && Resource < 0 )
  {
    v13 = Resource;
  }
  LODWORD(v26) = 0;
  if ( (v19 & 1) == 0 && v20 && ResourceDirectory < 0 )
    v13 = ResourceDirectory;
  if ( v13 < 0 )
    goto LABEL_3;
  v59 = 1;
  if ( ullAugend )
  {
    if ( v10
      && (ULongLongAdd(ullAugend, 0x10uLL, &pullResult) < 0
       || ullAugend + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
       || ullAugend + 16 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_52;
    }
    v72 = (unsigned __int16 *)(ullAugend + 16);
  }
  if ( v67 )
  {
    if ( v10
      && (ULongLongAdd(v67, 0x10uLL, &pullResult) < 0
       || v67 + 16 < (v17 & 0xFFFFFFFFFFFFFFFCuLL)
       || v67 + 16 > v71 + (v17 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
LABEL_52:
      v27 = -1073741701;
      goto LABEL_53;
    }
    v73 = (unsigned __int16 *)(v67 + 16);
  }
  v61 = 0;
  v65 = 0;
  if ( v10
    && (ullAugend
     && *(_WORD *)(ullAugend + 12)
     && (ULongLongMult(*(unsigned __int16 *)(ullAugend + 12), 8uLL, &pullResult) < 0
      || pullResult + ullAugend < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + ullAugend > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v67
     && *(_WORD *)(v67 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v67 + 12), 8uLL, &pullResult) < 0
      || pullResult + v67 < (v17 & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v67 > v71 + (v17 & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_52;
  }
  v28 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v29 = ConverStringWithHeapAlloc(a2);
      if ( v29 < 0 )
      {
LABEL_75:
        v27 = v29;
        goto LABEL_53;
      }
    }
    else
    {
      v68 = a2;
    }
  }
  Heap = P;
  do
  {
    if ( (!ullAugend || v61 >= *(unsigned __int16 *)(ullAugend + 12))
      && (!v67 || v65 >= *(unsigned __int16 *)(v67 + 12)) )
    {
LABEL_156:
      v61 = (unsigned int)v26;
      v54 = (unsigned int)v26;
      v65 = (unsigned int)v26;
      if ( v10 )
      {
        if ( ullAugend
          && *(_WORD *)(ullAugend + 14) != (_WORD)v26
          && (ULongLongMult(*(unsigned __int16 *)(ullAugend + 14), 8uLL, &pullResult) < 0
           || ullAugend + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || ullAugend + 16 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_52;
        }
        if ( v67 )
        {
          if ( *(_WORD *)(v67 + 14) != (_WORD)v26 )
          {
            if ( ULongLongMult(*(unsigned __int16 *)(v67 + 14), 8uLL, &pullResult) < 0 )
              goto LABEL_52;
            v55 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v67 + 16 < v55 || v67 + 16 > v71 + v55 )
              goto LABEL_52;
          }
        }
      }
      while ( 1 )
      {
        if ( (!ullAugend || v61 >= *(unsigned __int16 *)(ullAugend + 14))
          && (!v67 || v54 >= *(unsigned __int16 *)(v67 + 14)) )
        {
          goto LABEL_194;
        }
        v56 = ullAugend && v61 < *(unsigned __int16 *)(ullAugend + 14) ? *v72 : -1LL;
        v57 = v67 && v54 < *(unsigned __int16 *)(v67 + 14) ? *v73 : -1LL;
        if ( v56 == -1 )
          break;
        if ( v57 == -1 )
        {
          v58 = 1;
          goto LABEL_187;
        }
        LOBYTE(v58) = 1;
        v63 = 1;
        if ( (int)v56 - (int)v57 > 0 )
          goto LABEL_186;
        if ( (_DWORD)v56 == (_DWORD)v57 )
        {
          v58 = 3;
          goto LABEL_187;
        }
LABEL_188:
        if ( (v58 & 1) != 0 )
        {
          v83 = v56;
          v72 += 4;
          ++v61;
        }
        if ( (v58 & 2) != 0 )
        {
          v83 = v57;
          v73 += 4;
          v65 = ++v54;
        }
        if ( !(unsigned int)_guard_dispatch_icall_fptr() )
          goto LABEL_153;
      }
      if ( v57 == -1 )
        goto LABEL_194;
LABEL_186:
      v58 = 2;
LABEL_187:
      v63 = v58;
      goto LABEL_188;
    }
    if ( ullAugend && v61 < *(unsigned __int16 *)(ullAugend + 12) )
    {
      if ( v10 )
      {
        v31 = *(unsigned int *)v72;
        LODWORD(v31) = v31 & 0x7FFFFFFF;
        if ( ULongLongAdd(v80, v31 + 4, &pullResult) < 0 )
          goto LABEL_52;
        v34 = v33 + v32 + 4;
        if ( v34 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v34 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_52;
        }
      }
      v35 = *(unsigned int *)v72;
      LODWORD(v35) = v35 & 0x7FFFFFFF;
      v36 = (unsigned __int16 *)(v80 + v35);
      v78 = v36;
      if ( v10 )
      {
        if ( ULongLongAdd(*v36, 1uLL, &pullResult) < 0 )
          goto LABEL_52;
        if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
          goto LABEL_52;
        v37 = *v36 + (unsigned __int64)v61;
        v38 = v61 & 0xFFFFFFFC;
        if ( v37 < v38 )
          goto LABEL_52;
        if ( v37 > v38 + 260 )
          goto LABEL_52;
        v39 = (unsigned __int64)v36 + pullResult + 2;
        if ( v39 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
          || v39 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_52;
        }
      }
      if ( 2 * (unsigned int)*v36 + 2 >= v76 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v36 = v78;
        }
        if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
          goto LABEL_52;
        v76 = (2 * *v36 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v76);
        P = Heap;
        if ( !Heap )
        {
          v27 = -1073741801;
          goto LABEL_53;
        }
        v36 = v78;
      }
      memcpy_0(Heap, v36 + 1, 2LL * *v36);
      *((_WORD *)Heap + *v36) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
    }
    if ( v67 && v65 < *(unsigned __int16 *)(v67 + 12) )
    {
      if ( v10 )
      {
        v40 = *(unsigned int *)v73;
        LODWORD(v40) = v40 & 0x7FFFFFFF;
        if ( ULongLongAdd(v81, v40 + 4, &pullResult) < 0 )
          goto LABEL_52;
        v43 = v42 + v41 + 4;
        if ( v43 < (v17 & 0xFFFFFFFFFFFFFFFCuLL) || v43 > v71 + (v17 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_52;
      }
      v44 = *(unsigned int *)v73;
      LODWORD(v44) = v44 & 0x7FFFFFFF;
      v45 = (unsigned __int16 *)(v81 + v44);
      v78 = v45;
      if ( v10 )
      {
        if ( ULongLongAdd(*v45, 1uLL, &pullResult) < 0 )
          goto LABEL_52;
        if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
          goto LABEL_52;
        v46 = *v45 + (unsigned __int64)v61;
        v47 = v61 & 0xFFFFFFFC;
        if ( v46 < v47 )
          goto LABEL_52;
        if ( v46 > v47 + 260 )
          goto LABEL_52;
        v48 = (unsigned __int64)v45 + pullResult + 2;
        if ( v48 < (v17 & 0xFFFFFFFFFFFFFFFCuLL) || v48 > v71 + (v17 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_52;
      }
      v26 = v60;
      if ( 2 * (unsigned int)*v45 + 2 >= v77 )
      {
        if ( v60 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
          v60 = 0LL;
          v45 = v78;
          v26 = 0LL;
        }
        if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
        {
          BaseSetLastNTError(-1073741701);
          v59 = 0;
          goto LABEL_195;
        }
        v77 = (2 * *v45 + 64) & 0xFFFFFFC0;
        v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v77);
        v60 = v26;
        if ( !v26 )
        {
          BaseSetLastNTError(-1073741801);
          v59 = 0;
          goto LABEL_194;
        }
        v45 = v78;
      }
      memcpy_0(v26, v45 + 1, 2LL * *v45);
      *((_WORD *)v26 + *v45) = 0;
    }
    else
    {
      v26 = v60;
      if ( !v60 )
        goto LABEL_132;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
      v26 = 0LL;
      v60 = 0LL;
    }
    Heap = P;
LABEL_132:
    if ( !Heap )
    {
      if ( !v26 )
        goto LABEL_156;
LABEL_144:
      v49 = 2;
      goto LABEL_145;
    }
    if ( v26 )
    {
      LOBYTE(v49) = 1;
      v63 = 1;
      v50 = (unsigned __int16 *)Heap;
      v51 = (_BYTE *)v26 - (_BYTE *)Heap;
      while ( 1 )
      {
        v52 = *v50;
        if ( *v50 != *(unsigned __int16 *)((char *)v50 + v51) )
          break;
        ++v50;
        if ( !v52 )
        {
          v53 = 0;
          goto LABEL_139;
        }
      }
      v53 = v52 < *(unsigned __int16 *)((char *)v50 + v51) ? -1 : 1;
LABEL_139:
      if ( v53 > 0 )
        goto LABEL_144;
      if ( v53 )
        goto LABEL_146;
      v49 = 3;
    }
    else
    {
      v49 = 1;
    }
LABEL_145:
    v63 = v49;
LABEL_146:
    if ( (v49 & 1) != 0 )
    {
      v82 = (PCWCH)Heap;
      v72 += 4;
      ++v61;
    }
    if ( (v49 & 2) != 0 )
    {
      v82 = (PCWCH)v26;
      v73 += 4;
      ++v65;
    }
    LODWORD(v26) = 0;
    if ( v28 )
    {
      v29 = ConverStringWithHeapAlloc(v82);
      if ( v29 < 0 )
        goto LABEL_75;
    }
  }
  while ( (unsigned int)_guard_dispatch_icall_fptr() );
LABEL_153:
  v27 = -1073020921;
LABEL_53:
  BaseSetLastNTError(v27);
  v59 = (unsigned int)v26;
LABEL_194:
  v26 = v60;
LABEL_195:
  BaseDllFreeResourceId(v79);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v26 = v60;
  }
  if ( v26 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
  if ( ((unsigned __int64)v68 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
    v68 = 0LL;
  }
  if ( v75 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
    v68 = 0LL;
  }
  return v59;
}
