/*
 * XREFs of EnumResourceNamesInternal @ 0x18002988C
 * Callers:
 *     EnumResourceNamesExW @ 0x18007B5F0 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x1800DFF70 (EnumResourceNamesExA.c)
 *     EnumResourceNamesW @ 0x1800E0000 (EnumResourceNamesW.c)
 * Callees:
 *     BaseDllMapResourceIdW @ 0x180028200 (BaseDllMapResourceIdW.c)
 *     GetResourceDirectory @ 0x18002A68C (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18002A714 (EnumFindResource.c)
 *     ULongLongMult @ 0x18002A7CC (ULongLongMult.c)
 *     GetRcConfig @ 0x18002A7E4 (GetRcConfig.c)
 *     BasepMapModuleHandle @ 0x18002B53C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180077210 (BaseDllFreeResourceId.c)
 *     CheckEnumFlags @ 0x180079F08 (CheckEnumFlags.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800DFDB8 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceNamesInternal(__int64 a1, WCHAR *a2, __int64 a3, __int64 a4, int a5, LANGID a6, char a7)
{
  PVOID Heap; // r12
  int ResourceDirectory; // ebx
  int Resource; // r14d
  int v11; // r13d
  int v12; // edi
  unsigned __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v16; // rdx
  PVOID v17; // rcx
  __int64 v18; // r9
  int IsTypeExist; // eax
  int v20; // edi
  int v21; // r15d
  NTSTATUS v22; // eax
  int MappingSize; // eax
  __int64 v24; // rcx
  int v25; // r14d
  int v26; // eax
  __int64 v27; // rcx
  WCHAR *v28; // rsi
  PIMAGE_RESOURCE_DATA_ENTRY v29; // rdx
  __int64 v30; // rcx
  PIMAGE_RESOURCE_DATA_ENTRY v31; // rdx
  unsigned __int64 v32; // r14
  int v33; // edi
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rbx
  unsigned __int16 *v38; // rbx
  unsigned __int64 v39; // rcx
  ULONGLONG v40; // r9
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  ULONGLONG v44; // rax
  bool v45; // cf
  __int64 OffsetToData; // rcx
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
  WCHAR *v57; // rcx
  signed __int64 v58; // r8
  WCHAR v59; // dx
  int v60; // ecx
  int v61; // eax
  unsigned int v62; // ebx
  unsigned __int64 v63; // r14
  __int64 v64; // rdx
  __int64 v65; // rcx
  int v66; // eax
  unsigned int v67; // [rsp+30h] [rbp-108h]
  unsigned int v68; // [rsp+34h] [rbp-104h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-100h] BYREF
  int v70; // [rsp+40h] [rbp-F8h]
  PVOID DllHandle; // [rsp+48h] [rbp-F0h]
  PVOID v72; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v74; // [rsp+60h] [rbp-D8h]
  PVOID v75; // [rsp+68h] [rbp-D0h]
  PIMAGE_RESOURCE_DATA_ENTRY v76; // [rsp+70h] [rbp-C8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v77; // [rsp+78h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v79; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v80; // [rsp+90h] [rbp-A8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v81; // [rsp+98h] [rbp-A0h]
  PIMAGE_RESOURCE_DATA_ENTRY v82; // [rsp+A0h] [rbp-98h]
  int v83; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v84; // [rsp+B0h] [rbp-88h]
  unsigned int v85; // [rsp+B8h] [rbp-80h]
  unsigned int v86; // [rsp+BCh] [rbp-7Ch]
  __int64 v87; // [rsp+C0h] [rbp-78h]
  PCWCH v88; // [rsp+C8h] [rbp-70h]
  __int64 v89; // [rsp+D0h] [rbp-68h]
  int v90; // [rsp+D8h] [rbp-60h]
  int v91; // [rsp+DCh] [rbp-5Ch]
  __int64 v92; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int64 v93; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v94[9]; // [rsp+F0h] [rbp-48h] BYREF

  v77 = 0LL;
  v76 = 0LL;
  v94[0] = 0LL;
  v93 = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  v89 = 0LL;
  P = 0LL;
  Heap = 0LL;
  v72 = 0LL;
  v88 = 0LL;
  v85 = 0;
  v86 = 0;
  v75 = 0LL;
  v90 = 0;
  v84 = 0LL;
  v91 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v11 = a5 & 8;
  pullResult = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v92 = 0LL;
  v83 = 0;
  v12 = a5 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&a5, 0LL) || (v87 = BaseDllMapResourceIdW(v13), v87 == -1) )
  {
    v14 = 3221225485LL;
LABEL_3:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  LOBYTE(v16) = 1;
  v17 = (PVOID)BasepMapModuleHandle(a1, v16);
  DllHandle = v17;
  if ( !v12 )
  {
    if ( (int)GetRcConfig(v17, v11 != 0, &v92) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v92, v87, 0LL, &v83);
      if ( IsTypeExist < 0 )
      {
        v14 = (unsigned int)IsTypeExist;
        goto LABEL_3;
      }
    }
    v17 = DllHandle;
  }
  v20 = a5;
  v21 = a5 & 2;
  if ( (a5 & 2) != 0 )
  {
    if ( !v92 || (*(_BYTE *)(v92 + 16) & 1) == 0 )
      goto LABEL_25;
    if ( (v83 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_26;
    }
    v22 = a6
        ? LdrLoadAlternateResourceModuleEx(v17, a6, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(v17, (PWSTR)&ResourceDllBase);
    if ( v22 >= 0 )
    {
      if ( v11 )
      {
        LOBYTE(v18) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v79, 256LL, v18);
        v24 = v79;
        if ( MappingSize < 0 )
          v24 = 0LL;
        v79 = v24;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v79, v20, (unsigned int)&v68, (__int64)&v93);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v20 | 0x200u, &v76);
    }
    else
    {
LABEL_25:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_26:
  if ( (v20 & 1) != 0 )
  {
    if ( (v83 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      v25 = (int)DllHandle;
      if ( v11 )
      {
        LOBYTE(v18) = 1;
        v26 = LdrpResGetMappingSize(DllHandle, &v80, 256LL, v18);
        v27 = v80;
        if ( v26 < 0 )
          v27 = 0LL;
        v80 = v27;
      }
      Resource = GetResourceDirectory(v25, v80, v20, (unsigned int)&v68, (__int64)v94);
      if ( Resource >= 0 )
        Resource = EnumFindResource(DllHandle, v20 | 0x200u, &v77);
    }
  }
  v14 = 0LL;
  if ( (v20 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v14 = (unsigned int)Resource;
LABEL_44:
    v28 = 0LL;
    goto LABEL_45;
  }
  if ( (v20 & 1) == 0 )
    goto LABEL_44;
  v28 = 0LL;
  if ( (~(_BYTE)v20 & 2) != 0 && Resource < 0 )
    v14 = (unsigned int)Resource;
LABEL_45:
  if ( (v20 & 1) == 0 && v21 && ResourceDirectory < 0 )
    v14 = (unsigned int)ResourceDirectory;
  if ( (int)v14 < 0 )
    goto LABEL_3;
  v67 = 1;
  if ( v76 )
  {
    if ( v11 )
    {
      v29 = v76 + 1;
      if ( &v76[1] < v76 )
        goto LABEL_56;
      pullResult = (ULONGLONG)&v76[1];
      if ( (unsigned __int64)v29 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v29 > v79 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_57;
      }
    }
    v81 = v76 + 1;
  }
  if ( !v77 )
    goto LABEL_67;
  if ( v11 )
  {
    v31 = v77 + 1;
    if ( &v77[1] >= v77 )
    {
      pullResult = (ULONGLONG)&v77[1];
      if ( (unsigned __int64)v31 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v31 > v80 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_57;
      }
      goto LABEL_66;
    }
LABEL_56:
    pullResult = -1LL;
LABEL_57:
    v30 = 3221225595LL;
LABEL_58:
    BaseSetLastNTError(v30);
LABEL_59:
    v67 = (unsigned int)v28;
    goto LABEL_215;
  }
LABEL_66:
  v82 = v77 + 1;
LABEL_67:
  v68 = 0;
  v74 = 0;
  if ( !v11 )
    goto LABEL_79;
  if ( v76
    && LOWORD(v76->Reserved)
    && (ULongLongMult(LOWORD(v76->Reserved), 8uLL, &pullResult) < 0
     || (unsigned __int64)v76 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || (unsigned __int64)v76 + pullResult > v79 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_57;
  }
  if ( v77 && LOWORD(v77->Reserved) )
  {
    if ( ULongLongMult(LOWORD(v77->Reserved), 8uLL, &pullResult) < 0 )
      goto LABEL_57;
    v32 = (unsigned __int64)DllHandle;
    if ( (unsigned __int64)v77 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v77 + pullResult > v80 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_57;
    }
  }
  else
  {
LABEL_79:
    v32 = (unsigned __int64)DllHandle;
  }
  v33 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v34 = ConverStringWithHeapAlloc(a2);
      if ( v34 < 0 )
      {
        v30 = (unsigned int)v34;
        goto LABEL_58;
      }
    }
    else
    {
      v75 = a2;
    }
  }
  v28 = (WCHAR *)P;
  while ( 1 )
  {
    if ( (!v76 || v68 >= LOWORD(v76->Reserved)) && (!v77 || v74 >= LOWORD(v77->Reserved)) )
    {
LABEL_176:
      v28 = 0LL;
      v68 = 0;
      v62 = 0;
      v74 = 0;
      if ( v11 )
      {
        if ( v76
          && HIWORD(v76->Reserved)
          && (ULongLongMult(HIWORD(v76->Reserved), 8uLL, &pullResult) < 0
           || (unsigned __int64)&v76[1] < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v76[1] > v79 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_57;
        }
        if ( v77 )
        {
          if ( HIWORD(v77->Reserved) )
          {
            if ( ULongLongMult(HIWORD(v77->Reserved), 8uLL, &pullResult) < 0 )
              goto LABEL_57;
            v63 = v32 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (unsigned __int64)&v77[1] < v63 || (unsigned __int64)&v77[1] > v63 + v80 )
              goto LABEL_57;
          }
        }
      }
      while ( 1 )
      {
        if ( (!v76 || v68 >= HIWORD(v76->Reserved)) && (!v77 || v62 >= HIWORD(v77->Reserved)) )
          goto LABEL_215;
        v64 = v76 && v68 < HIWORD(v76->Reserved) ? LOWORD(v81->OffsetToData) : -1LL;
        v65 = v77 && v62 < HIWORD(v77->Reserved) ? LOWORD(v82->OffsetToData) : -1LL;
        if ( v64 == -1 )
          break;
        if ( v65 == -1 )
        {
          v66 = 1;
          goto LABEL_207;
        }
        LOBYTE(v66) = 1;
        v70 = 1;
        if ( (int)v64 - (int)v65 > 0 )
          goto LABEL_206;
        if ( (_DWORD)v64 == (_DWORD)v65 )
        {
          v66 = 3;
          goto LABEL_207;
        }
LABEL_208:
        if ( (v66 & 1) != 0 )
        {
          v89 = v64;
          v81 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v81 + 8);
          ++v68;
        }
        if ( (v66 & 2) != 0 )
        {
          v89 = v65;
          v82 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v82 + 8);
          v74 = ++v62;
        }
        if ( !(unsigned int)_guard_dispatch_icall_fptr() )
        {
          v30 = 3221946375LL;
          goto LABEL_58;
        }
      }
      if ( v65 == -1 )
        goto LABEL_215;
LABEL_206:
      v66 = 2;
LABEL_207:
      v70 = v66;
      goto LABEL_208;
    }
    if ( v76 && v68 < LOWORD(v76->Reserved) )
      break;
    if ( v28 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v28 = 0LL;
      P = 0LL;
      Heap = v72;
    }
LABEL_122:
    if ( v77 && v74 < LOWORD(v77->Reserved) )
    {
      v28 = 0LL;
      if ( v11 )
      {
        OffsetToData = v82->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v94[0] + 4 < v94[0] )
          goto LABEL_56;
        pullResult = OffsetToData + v94[0] + 4;
        if ( pullResult < (v32 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v80 + (v32 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_57;
      }
      v47 = v82->OffsetToData;
      LODWORD(v47) = v47 & 0x7FFFFFFF;
      v48 = (unsigned __int16 *)(v94[0] + v47);
      DllHandle = v48;
      if ( v11 )
      {
        v49 = *v48;
        v50 = -1LL;
        if ( v49 + 1 >= v49 )
          v50 = v49 + 1;
        pullResult = v50;
        if ( v49 + 1 < v49 )
          goto LABEL_57;
        if ( ULongLongMult(v50, 2uLL, &pullResult) < 0 )
          goto LABEL_57;
        v51 = *v48 + (unsigned __int64)v68;
        v52 = v68 & 0xFFFFFFFC;
        if ( v51 < v52 )
          goto LABEL_57;
        if ( v51 > v52 + 260 )
          goto LABEL_57;
        v53 = (unsigned __int64)v48 + pullResult + 2;
        if ( v53 < (v32 & 0xFFFFFFFFFFFFFFFCuLL) || v53 > v80 + (v32 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_57;
      }
      if ( 2 * (unsigned int)*v48 + 2 >= v86 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
          Heap = 0LL;
          v72 = 0LL;
          v48 = (unsigned __int16 *)DllHandle;
        }
        if ( v11 )
        {
          v54 = -1LL;
          v55 = pullResult + 64 < pullResult;
          if ( pullResult + 64 >= pullResult )
            v54 = pullResult + 64;
          pullResult = v54;
          if ( v55 )
            goto LABEL_57;
        }
        v86 = (2 * *v48 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v86);
        v72 = Heap;
        if ( !Heap )
        {
          v30 = 3221225495LL;
          goto LABEL_58;
        }
        v48 = (unsigned __int16 *)DllHandle;
      }
      memcpy_0(Heap, v48 + 1, 2LL * *v48);
      *((_WORD *)Heap + *v48) = 0;
    }
    else
    {
      if ( !Heap )
        goto LABEL_151;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
      Heap = 0LL;
      v72 = 0LL;
    }
    v28 = (WCHAR *)P;
LABEL_151:
    if ( !v28 )
    {
      if ( !Heap )
        goto LABEL_176;
LABEL_163:
      v56 = 2;
      goto LABEL_164;
    }
    if ( Heap )
    {
      LOBYTE(v56) = 1;
      v70 = 1;
      v57 = v28;
      v58 = (_BYTE *)Heap - (_BYTE *)v28;
      while ( 1 )
      {
        v59 = *v57;
        if ( *v57 != *(WCHAR *)((char *)v57 + v58) )
          break;
        ++v57;
        if ( !v59 )
        {
          v60 = 0;
          goto LABEL_158;
        }
      }
      v60 = v59 < *(WCHAR *)((char *)v57 + v58) ? -1 : 1;
LABEL_158:
      if ( v60 > 0 )
        goto LABEL_163;
      if ( v60 )
        goto LABEL_165;
      v56 = 3;
    }
    else
    {
      v56 = 1;
    }
LABEL_164:
    v70 = v56;
LABEL_165:
    if ( (v56 & 1) != 0 )
    {
      v88 = v28;
      v81 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v81 + 8);
      ++v68;
    }
    if ( (v56 & 2) != 0 )
    {
      v88 = (PCWCH)Heap;
      v82 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v82 + 8);
      ++v74;
    }
    if ( v33 )
    {
      v61 = ConverStringWithHeapAlloc(v88);
      if ( v61 < 0 )
      {
        v36 = (unsigned int)v61;
LABEL_99:
        BaseSetLastNTError(v36);
        v28 = 0LL;
        goto LABEL_59;
      }
    }
    if ( !(unsigned int)_guard_dispatch_icall_fptr() )
    {
      v36 = 3221946375LL;
      goto LABEL_99;
    }
  }
  if ( v11 )
  {
    v35 = v81->OffsetToData;
    LODWORD(v35) = v35 & 0x7FFFFFFF;
    if ( v35 + v93 + 4 < v93 )
    {
      pullResult = -1LL;
LABEL_98:
      v36 = 3221225595LL;
      goto LABEL_99;
    }
    pullResult = v35 + v93 + 4;
    if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult > v79 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_98;
    }
  }
  v37 = v81->OffsetToData;
  LODWORD(v37) = v37 & 0x7FFFFFFF;
  v38 = (unsigned __int16 *)(v93 + v37);
  DllHandle = v38;
  if ( v11 )
  {
    v39 = *v38;
    v40 = -1LL;
    if ( v39 + 1 >= v39 )
      v40 = v39 + 1;
    pullResult = v40;
    if ( v39 + 1 < v39 )
      goto LABEL_98;
    if ( ULongLongMult(v40, 2uLL, &pullResult) < 0 )
      goto LABEL_98;
    v41 = *v38 + (unsigned __int64)v68;
    v42 = v68 & 0xFFFFFFFC;
    if ( v41 < v42 )
      goto LABEL_98;
    if ( v41 > v42 + 260 )
      goto LABEL_98;
    v43 = (unsigned __int64)v38 + pullResult + 2;
    if ( v43 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || v43 > v79 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_98;
    }
  }
  if ( 2 * (unsigned int)*v38 + 2 < v85 )
    goto LABEL_119;
  if ( v28 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v28 = 0LL;
    P = 0LL;
    Heap = v72;
    v38 = (unsigned __int16 *)DllHandle;
  }
  if ( v11 )
  {
    v44 = -1LL;
    v45 = pullResult + 64 < pullResult;
    if ( pullResult + 64 >= pullResult )
      v44 = pullResult + 64;
    pullResult = v44;
    if ( v45 )
      goto LABEL_57;
  }
  v85 = (2 * *v38 + 64) & 0xFFFFFFC0;
  v28 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v85);
  P = v28;
  if ( v28 )
  {
    Heap = v72;
    v38 = (unsigned __int16 *)DllHandle;
LABEL_119:
    memcpy_0(v28, v38 + 1, 2LL * *v38);
    v28[*v38] = 0;
    goto LABEL_122;
  }
  BaseSetLastNTError(3221225495LL);
  v67 = 0;
  Heap = v72;
LABEL_215:
  BaseDllFreeResourceId(v87);
  if ( P != v28 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v28;
    Heap = v72;
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
    v72 = v28;
  }
  if ( ((unsigned __int64)v75 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v75);
    v75 = v28;
  }
  if ( v84 != v28 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v84);
    v75 = v28;
  }
  return v67;
}
