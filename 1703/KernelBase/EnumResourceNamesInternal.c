/*
 * XREFs of EnumResourceNamesInternal @ 0x180022610
 * Callers:
 *     EnumResourceNamesExW @ 0x180023D00 (EnumResourceNamesExW.c)
 *     EnumResourceNamesW @ 0x1800777F0 (EnumResourceNamesW.c)
 *     EnumResourceNamesExA @ 0x1800D6A30 (EnumResourceNamesExA.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180021A44 (BasepMapModuleHandle.c)
 *     ULongLongMult @ 0x180023414 (ULongLongMult.c)
 *     GetResourceDirectory @ 0x18002342C (GetResourceDirectory.c)
 *     EnumFindResource @ 0x1800234B4 (EnumFindResource.c)
 *     GetRcConfig @ 0x18002356C (GetRcConfig.c)
 *     BaseDllMapResourceIdW @ 0x180023B20 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x180023CB0 (CheckEnumFlags.c)
 *     BaseDllFreeResourceId @ 0x180023DD0 (BaseDllFreeResourceId.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800D6878 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceNamesInternal(__int64 a1, WCHAR *a2, __int64 a3, __int64 a4, int a5, LANGID a6, char a7)
{
  PVOID Heap; // r12
  int ResourceDirectory; // ebx
  int Resource; // r14d
  int v11; // r13d
  int v12; // edi
  __int64 v13; // r10
  __int64 v14; // rcx
  PVOID v16; // rcx
  __int64 v17; // r9
  int IsTypeExist; // eax
  int v19; // edi
  int v20; // r15d
  NTSTATUS v21; // eax
  int MappingSize; // eax
  __int64 v23; // rcx
  int v24; // r14d
  int v25; // eax
  __int64 v26; // rcx
  WCHAR *v27; // rsi
  PIMAGE_RESOURCE_DATA_ENTRY v28; // rdx
  __int64 v29; // rcx
  PIMAGE_RESOURCE_DATA_ENTRY v30; // rdx
  unsigned __int64 v31; // r14
  int v32; // edi
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rbx
  unsigned __int16 *v37; // rbx
  unsigned __int64 v38; // rcx
  ULONGLONG v39; // r9
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  ULONGLONG v43; // rax
  bool v44; // cf
  __int64 OffsetToData; // rcx
  __int64 v46; // rbx
  unsigned __int16 *v47; // rbx
  unsigned __int64 v48; // rcx
  ULONGLONG v49; // r9
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  ULONGLONG v53; // rax
  bool v54; // cf
  int v55; // eax
  WCHAR *v56; // rcx
  signed __int64 v57; // r8
  WCHAR v58; // dx
  int v59; // ecx
  int v60; // eax
  unsigned int v61; // ebx
  unsigned __int64 v62; // r14
  __int64 v63; // rdx
  __int64 v64; // rcx
  int v65; // eax
  unsigned int v66; // [rsp+30h] [rbp-108h]
  unsigned int v67; // [rsp+34h] [rbp-104h] BYREF
  ULONGLONG pullResult; // [rsp+38h] [rbp-100h] BYREF
  int v69; // [rsp+40h] [rbp-F8h]
  PVOID DllHandle; // [rsp+48h] [rbp-F0h]
  PVOID v71; // [rsp+50h] [rbp-E8h]
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned int v73; // [rsp+60h] [rbp-D8h]
  PVOID v74; // [rsp+68h] [rbp-D0h]
  PIMAGE_RESOURCE_DATA_ENTRY v75; // [rsp+70h] [rbp-C8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v76; // [rsp+78h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v78; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v79; // [rsp+90h] [rbp-A8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v80; // [rsp+98h] [rbp-A0h]
  PIMAGE_RESOURCE_DATA_ENTRY v81; // [rsp+A0h] [rbp-98h]
  int v82; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v83; // [rsp+B0h] [rbp-88h]
  unsigned int v84; // [rsp+B8h] [rbp-80h]
  unsigned int v85; // [rsp+BCh] [rbp-7Ch]
  __int64 v86; // [rsp+C0h] [rbp-78h]
  PCWCH v87; // [rsp+C8h] [rbp-70h]
  __int64 v88; // [rsp+D0h] [rbp-68h]
  int v89; // [rsp+D8h] [rbp-60h]
  int v90; // [rsp+DCh] [rbp-5Ch]
  __int64 v91; // [rsp+E0h] [rbp-58h] BYREF
  unsigned __int64 v92; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v93[9]; // [rsp+F0h] [rbp-48h] BYREF

  v76 = 0LL;
  v75 = 0LL;
  v93[0] = 0LL;
  v92 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v88 = 0LL;
  P = 0LL;
  Heap = 0LL;
  v71 = 0LL;
  v87 = 0LL;
  v84 = 0;
  v85 = 0;
  v74 = 0LL;
  v89 = 0;
  v83 = 0LL;
  v90 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v11 = a5 & 8;
  pullResult = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v91 = 0LL;
  v82 = 0;
  v12 = a5 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&a5, 0LL) || (v86 = BaseDllMapResourceIdW(v13), v86 == -1) )
  {
    v14 = 3221225485LL;
LABEL_3:
    BaseSetLastNTError(v14);
    return 0LL;
  }
  v16 = BasepMapModuleHandle(a1, 1);
  DllHandle = v16;
  if ( !v12 )
  {
    if ( (int)GetRcConfig(v16, v11 != 0, &v91) >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v91, v86, 0LL, &v82);
      if ( IsTypeExist < 0 )
      {
        v14 = (unsigned int)IsTypeExist;
        goto LABEL_3;
      }
    }
    v16 = DllHandle;
  }
  v19 = a5;
  v20 = a5 & 2;
  if ( (a5 & 2) != 0 )
  {
    if ( !v91 || (*(_BYTE *)(v91 + 16) & 1) == 0 )
      goto LABEL_25;
    if ( (v82 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_26;
    }
    v21 = a6
        ? LdrLoadAlternateResourceModuleEx(v16, a6, &ResourceDllBase, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(v16, (PWSTR)&ResourceDllBase);
    if ( v21 >= 0 )
    {
      if ( v11 )
      {
        LOBYTE(v17) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v78, 256LL, v17);
        v23 = v78;
        if ( MappingSize < 0 )
          v23 = 0LL;
        v78 = v23;
      }
      ResourceDirectory = GetResourceDirectory((_DWORD)ResourceDllBase, v78, v19, (unsigned int)&v67, (__int64)&v92);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(ResourceDllBase, v19 | 0x200u, &v75);
    }
    else
    {
LABEL_25:
      ResourceDirectory = -1073020927;
    }
  }
LABEL_26:
  if ( (v19 & 1) != 0 )
  {
    if ( (v82 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      v24 = (int)DllHandle;
      if ( v11 )
      {
        LOBYTE(v17) = 1;
        v25 = LdrpResGetMappingSize(DllHandle, &v79, 256LL, v17);
        v26 = v79;
        if ( v25 < 0 )
          v26 = 0LL;
        v79 = v26;
      }
      Resource = GetResourceDirectory(v24, v79, v19, (unsigned int)&v67, (__int64)v93);
      if ( Resource >= 0 )
        Resource = EnumFindResource(DllHandle, v19 | 0x200u, &v76);
    }
  }
  v14 = 0LL;
  if ( (v19 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v14 = (unsigned int)Resource;
LABEL_44:
    v27 = 0LL;
    goto LABEL_45;
  }
  if ( (v19 & 1) == 0 )
    goto LABEL_44;
  v27 = 0LL;
  if ( (~(_BYTE)v19 & 2) != 0 && Resource < 0 )
    v14 = (unsigned int)Resource;
LABEL_45:
  if ( (v19 & 1) == 0 && v20 && ResourceDirectory < 0 )
    v14 = (unsigned int)ResourceDirectory;
  if ( (int)v14 < 0 )
    goto LABEL_3;
  v66 = 1;
  if ( v75 )
  {
    if ( v11 )
    {
      v28 = v75 + 1;
      if ( &v75[1] < v75 )
        goto LABEL_56;
      pullResult = (ULONGLONG)&v75[1];
      if ( (unsigned __int64)v28 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v28 > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_57;
      }
    }
    v80 = v75 + 1;
  }
  if ( !v76 )
    goto LABEL_67;
  if ( v11 )
  {
    v30 = v76 + 1;
    if ( &v76[1] >= v76 )
    {
      pullResult = (ULONGLONG)&v76[1];
      if ( (unsigned __int64)v30 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v30 > v79 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_57;
      }
      goto LABEL_66;
    }
LABEL_56:
    pullResult = -1LL;
LABEL_57:
    v29 = 3221225595LL;
LABEL_58:
    BaseSetLastNTError(v29);
LABEL_59:
    v66 = (unsigned int)v27;
    goto LABEL_215;
  }
LABEL_66:
  v81 = v76 + 1;
LABEL_67:
  v67 = 0;
  v73 = 0;
  if ( !v11 )
    goto LABEL_79;
  if ( v75
    && LOWORD(v75->Reserved)
    && (ULongLongMult(LOWORD(v75->Reserved), 8uLL, &pullResult) < 0
     || (unsigned __int64)v75 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || (unsigned __int64)v75 + pullResult > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_57;
  }
  if ( v76 && LOWORD(v76->Reserved) )
  {
    if ( ULongLongMult(LOWORD(v76->Reserved), 8uLL, &pullResult) < 0 )
      goto LABEL_57;
    v31 = (unsigned __int64)DllHandle;
    if ( (unsigned __int64)v76 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v76 + pullResult > v79 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_57;
    }
  }
  else
  {
LABEL_79:
    v31 = (unsigned __int64)DllHandle;
  }
  v32 = a7 & 1;
  if ( (a7 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v33 = ConverStringWithHeapAlloc(a2);
      if ( v33 < 0 )
      {
        v29 = (unsigned int)v33;
        goto LABEL_58;
      }
    }
    else
    {
      v74 = a2;
    }
  }
  v27 = (WCHAR *)P;
  while ( 1 )
  {
    if ( (!v75 || v67 >= LOWORD(v75->Reserved)) && (!v76 || v73 >= LOWORD(v76->Reserved)) )
    {
LABEL_176:
      v27 = 0LL;
      v67 = 0;
      v61 = 0;
      v73 = 0;
      if ( v11 )
      {
        if ( v75
          && HIWORD(v75->Reserved)
          && (ULongLongMult(HIWORD(v75->Reserved), 8uLL, &pullResult) < 0
           || (unsigned __int64)&v75[1] < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
           || (unsigned __int64)&v75[1] > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          goto LABEL_57;
        }
        if ( v76 )
        {
          if ( HIWORD(v76->Reserved) )
          {
            if ( ULongLongMult(HIWORD(v76->Reserved), 8uLL, &pullResult) < 0 )
              goto LABEL_57;
            v62 = v31 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (unsigned __int64)&v76[1] < v62 || (unsigned __int64)&v76[1] > v62 + v79 )
              goto LABEL_57;
          }
        }
      }
      while ( 1 )
      {
        if ( (!v75 || v67 >= HIWORD(v75->Reserved)) && (!v76 || v61 >= HIWORD(v76->Reserved)) )
          goto LABEL_215;
        v63 = v75 && v67 < HIWORD(v75->Reserved) ? LOWORD(v80->OffsetToData) : -1LL;
        v64 = v76 && v61 < HIWORD(v76->Reserved) ? LOWORD(v81->OffsetToData) : -1LL;
        if ( v63 == -1 )
          break;
        if ( v64 == -1 )
        {
          v65 = 1;
          goto LABEL_207;
        }
        LOBYTE(v65) = 1;
        v69 = 1;
        if ( (int)v63 - (int)v64 > 0 )
          goto LABEL_206;
        if ( (_DWORD)v63 == (_DWORD)v64 )
        {
          v65 = 3;
          goto LABEL_207;
        }
LABEL_208:
        if ( (v65 & 1) != 0 )
        {
          v88 = v63;
          v80 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v80 + 8);
          ++v67;
        }
        if ( (v65 & 2) != 0 )
        {
          v88 = v64;
          v81 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v81 + 8);
          v73 = ++v61;
        }
        if ( !(unsigned int)_guard_dispatch_icall_fptr() )
        {
          v29 = 3221946375LL;
          goto LABEL_58;
        }
      }
      if ( v64 == -1 )
        goto LABEL_215;
LABEL_206:
      v65 = 2;
LABEL_207:
      v69 = v65;
      goto LABEL_208;
    }
    if ( v75 && v67 < LOWORD(v75->Reserved) )
      break;
    if ( v27 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v27 = 0LL;
      P = 0LL;
      Heap = v71;
    }
LABEL_122:
    if ( v76 && v73 < LOWORD(v76->Reserved) )
    {
      v27 = 0LL;
      if ( v11 )
      {
        OffsetToData = v81->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v93[0] + 4 < v93[0] )
          goto LABEL_56;
        pullResult = OffsetToData + v93[0] + 4;
        if ( pullResult < (v31 & 0xFFFFFFFFFFFFFFFCuLL) || pullResult > v79 + (v31 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_57;
      }
      v46 = v81->OffsetToData;
      LODWORD(v46) = v46 & 0x7FFFFFFF;
      v47 = (unsigned __int16 *)(v93[0] + v46);
      DllHandle = v47;
      if ( v11 )
      {
        v48 = *v47;
        v49 = -1LL;
        if ( v48 + 1 >= v48 )
          v49 = v48 + 1;
        pullResult = v49;
        if ( v48 + 1 < v48 )
          goto LABEL_57;
        if ( ULongLongMult(v49, 2uLL, &pullResult) < 0 )
          goto LABEL_57;
        v50 = *v47 + (unsigned __int64)v67;
        v51 = v67 & 0xFFFFFFFC;
        if ( v50 < v51 )
          goto LABEL_57;
        if ( v50 > v51 + 260 )
          goto LABEL_57;
        v52 = (unsigned __int64)v47 + pullResult + 2;
        if ( v52 < (v31 & 0xFFFFFFFFFFFFFFFCuLL) || v52 > v79 + (v31 & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_57;
      }
      if ( 2 * (unsigned int)*v47 + 2 >= v85 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
          Heap = 0LL;
          v71 = 0LL;
          v47 = (unsigned __int16 *)DllHandle;
        }
        if ( v11 )
        {
          v53 = -1LL;
          v54 = pullResult + 64 < pullResult;
          if ( pullResult + 64 >= pullResult )
            v53 = pullResult + 64;
          pullResult = v53;
          if ( v54 )
            goto LABEL_57;
        }
        v85 = (2 * *v47 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v85);
        v71 = Heap;
        if ( !Heap )
        {
          v29 = 3221225495LL;
          goto LABEL_58;
        }
        v47 = (unsigned __int16 *)DllHandle;
      }
      memcpy_0(Heap, v47 + 1, 2LL * *v47);
      *((_WORD *)Heap + *v47) = 0;
    }
    else
    {
      if ( !Heap )
        goto LABEL_151;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
      Heap = 0LL;
      v71 = 0LL;
    }
    v27 = (WCHAR *)P;
LABEL_151:
    if ( !v27 )
    {
      if ( !Heap )
        goto LABEL_176;
LABEL_163:
      v55 = 2;
      goto LABEL_164;
    }
    if ( Heap )
    {
      LOBYTE(v55) = 1;
      v69 = 1;
      v56 = v27;
      v57 = (_BYTE *)Heap - (_BYTE *)v27;
      while ( 1 )
      {
        v58 = *v56;
        if ( *v56 != *(WCHAR *)((char *)v56 + v57) )
          break;
        ++v56;
        if ( !v58 )
        {
          v59 = 0;
          goto LABEL_158;
        }
      }
      v59 = v58 < *(WCHAR *)((char *)v56 + v57) ? -1 : 1;
LABEL_158:
      if ( v59 > 0 )
        goto LABEL_163;
      if ( v59 )
        goto LABEL_165;
      v55 = 3;
    }
    else
    {
      v55 = 1;
    }
LABEL_164:
    v69 = v55;
LABEL_165:
    if ( (v55 & 1) != 0 )
    {
      v87 = v27;
      v80 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v80 + 8);
      ++v67;
    }
    if ( (v55 & 2) != 0 )
    {
      v87 = (PCWCH)Heap;
      v81 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v81 + 8);
      ++v73;
    }
    if ( v32 )
    {
      v60 = ConverStringWithHeapAlloc(v87);
      if ( v60 < 0 )
      {
        v35 = (unsigned int)v60;
LABEL_99:
        BaseSetLastNTError(v35);
        v27 = 0LL;
        goto LABEL_59;
      }
    }
    if ( !(unsigned int)_guard_dispatch_icall_fptr() )
    {
      v35 = 3221946375LL;
      goto LABEL_99;
    }
  }
  if ( v11 )
  {
    v34 = v80->OffsetToData;
    LODWORD(v34) = v34 & 0x7FFFFFFF;
    if ( v34 + v92 + 4 < v92 )
    {
      pullResult = -1LL;
LABEL_98:
      v35 = 3221225595LL;
      goto LABEL_99;
    }
    pullResult = v34 + v92 + 4;
    if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_98;
    }
  }
  v36 = v80->OffsetToData;
  LODWORD(v36) = v36 & 0x7FFFFFFF;
  v37 = (unsigned __int16 *)(v92 + v36);
  DllHandle = v37;
  if ( v11 )
  {
    v38 = *v37;
    v39 = -1LL;
    if ( v38 + 1 >= v38 )
      v39 = v38 + 1;
    pullResult = v39;
    if ( v38 + 1 < v38 )
      goto LABEL_98;
    if ( ULongLongMult(v39, 2uLL, &pullResult) < 0 )
      goto LABEL_98;
    v40 = *v37 + (unsigned __int64)v67;
    v41 = v67 & 0xFFFFFFFC;
    if ( v40 < v41 )
      goto LABEL_98;
    if ( v40 > v41 + 260 )
      goto LABEL_98;
    v42 = (unsigned __int64)v37 + pullResult + 2;
    if ( v42 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || v42 > v78 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_98;
    }
  }
  if ( 2 * (unsigned int)*v37 + 2 < v84 )
    goto LABEL_119;
  if ( v27 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v27 = 0LL;
    P = 0LL;
    Heap = v71;
    v37 = (unsigned __int16 *)DllHandle;
  }
  if ( v11 )
  {
    v43 = -1LL;
    v44 = pullResult + 64 < pullResult;
    if ( pullResult + 64 >= pullResult )
      v43 = pullResult + 64;
    pullResult = v43;
    if ( v44 )
      goto LABEL_57;
  }
  v84 = (2 * *v37 + 64) & 0xFFFFFFC0;
  v27 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v84);
  P = v27;
  if ( v27 )
  {
    Heap = v71;
    v37 = (unsigned __int16 *)DllHandle;
LABEL_119:
    memcpy_0(v27, v37 + 1, 2LL * *v37);
    v27[*v37] = 0;
    goto LABEL_122;
  }
  BaseSetLastNTError(3221225495LL);
  v66 = 0;
  Heap = v71;
LABEL_215:
  BaseDllFreeResourceId(v86);
  if ( P != v27 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v27;
    Heap = v71;
  }
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
    v71 = v27;
  }
  if ( ((unsigned __int64)v74 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
    v74 = v27;
  }
  if ( v83 != v27 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v83);
    v74 = v27;
  }
  return v66;
}
