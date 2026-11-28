/*
 * XREFs of EnumResourceTypesInternal @ 0x1800C1594
 * Callers:
 *     EnumResourceTypesExA @ 0x1800C1540 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1800C1570 (EnumResourceTypesExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x180032994 (BasepMapModuleHandle.c)
 *     ULongLongAdd @ 0x180066FBC (ULongLongAdd.c)
 *     GetResourceDirectory @ 0x180066FD8 (GetResourceDirectory.c)
 *     ULongLongMult @ 0x180067120 (ULongLongMult.c)
 *     GetRcConfig @ 0x180067140 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x180067184 (CheckEnumFlags.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800C0938 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(__int64 a1, __int64 a2, __int64 a3, int a4, LANGID a5, char a6)
{
  ULONGLONG v6; // r15
  ULONGLONG v7; // r13
  int ResourceDirectory; // ebx
  int v9; // esi
  int v10; // r12d
  __int64 v11; // r10
  NTSTATUS v12; // ecx
  unsigned __int16 *v14; // rax
  int v15; // r9d
  int v16; // r14d
  NTSTATUS AlternateResourceModule; // eax
  __int64 v18; // r9
  int MappingSize; // eax
  __int64 v20; // rcx
  int v21; // edi
  void *v22; // rsi
  int v23; // eax
  __int64 v24; // rcx
  PVOID v25; // r14
  NTSTATUS IsTypeExist; // ecx
  unsigned __int64 v27; // rdi
  const WCHAR *Heap; // rbx
  __int64 v29; // r9
  __int64 v30; // r9
  NTSTATUS v31; // ecx
  unsigned __int64 v32; // rdx
  __int64 v33; // rbx
  unsigned __int16 *v34; // rbx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // r9
  unsigned __int64 v42; // rdx
  __int64 v43; // rbx
  unsigned __int16 *v44; // rbx
  unsigned __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  int v48; // eax
  const WCHAR *v49; // rcx
  signed __int64 v50; // r8
  WCHAR v51; // dx
  int v52; // ecx
  NTSTATUS v53; // eax
  unsigned int v54; // ebx
  unsigned __int64 v55; // rdi
  __int64 v56; // r8
  __int64 v57; // rdx
  int v58; // eax
  unsigned int v59; // [rsp+30h] [rbp-E8h]
  PVOID v60; // [rsp+38h] [rbp-E0h]
  WCHAR *P; // [rsp+40h] [rbp-D8h]
  ULONG v62; // [rsp+48h] [rbp-D0h] BYREF
  int v63; // [rsp+4Ch] [rbp-CCh]
  ULONGLONG pullResult; // [rsp+50h] [rbp-C8h] BYREF
  int v65; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v66; // [rsp+60h] [rbp-B8h]
  unsigned int v67; // [rsp+68h] [rbp-B0h]
  int v68; // [rsp+6Ch] [rbp-ACh] BYREF
  PVOID ResourceDllBase; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int16 *v72; // [rsp+88h] [rbp-90h]
  unsigned __int16 *v73; // [rsp+90h] [rbp-88h]
  PVOID v74; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v75; // [rsp+A0h] [rbp-78h]
  unsigned int v76; // [rsp+A4h] [rbp-74h]
  int v77; // [rsp+A8h] [rbp-70h]
  ULONGLONG v78; // [rsp+B0h] [rbp-68h] BYREF
  ULONGLONG ullAugend; // [rsp+B8h] [rbp-60h] BYREF
  PCWCH UnicodeString; // [rsp+C0h] [rbp-58h]
  __int64 v81; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v82; // [rsp+D0h] [rbp-48h]
  ULONG v83[16]; // [rsp+D8h] [rbp-40h] BYREF
  int v84; // [rsp+138h] [rbp+20h] BYREF

  v84 = a4;
  v6 = 0LL;
  v7 = 0LL;
  ullAugend = 0LL;
  v78 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v82 = 0LL;
  P = 0LL;
  v60 = 0LL;
  UnicodeString = 0LL;
  v74 = 0LL;
  v83[0] = 0;
  v75 = 0;
  v76 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v9 = 0;
  v10 = ((unsigned __int8)a4 >> 3) & 1;
  pullResult = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v81 = 0LL;
  v68 = 0;
  v77 = ((unsigned __int8)~(_BYTE)a4 >> 4) & 1;
  if ( !(unsigned int)CheckEnumFlags(&v84, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = (unsigned __int16 *)BasepMapModuleHandle(v11, 1);
  v66 = (unsigned __int64)v14;
  if ( v15 )
  {
    GetRcConfig((__int64)v14, v10, (__int64)&v81);
    v14 = (unsigned __int16 *)v66;
  }
  v16 = v84 & 2;
  if ( (v84 & 2) != 0 )
  {
    if ( v81
      && (*(_BYTE *)(v81 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule(v14, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx(v14, a5, &ResourceDllBase, 0LL, 0x80u)),
          AlternateResourceModule >= 0) )
    {
      if ( v10 )
      {
        LOBYTE(v18) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v70, 256LL, v18);
        v20 = v70;
        if ( MappingSize < 0 )
          v20 = 0LL;
        v70 = v20;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v70, v84, &v62, &v78);
      if ( ResourceDirectory >= 0 )
        v7 = v78;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  v21 = v84 & 1;
  if ( (v84 & 1) != 0 )
  {
    v22 = (void *)v66;
    if ( v10 )
    {
      v23 = LdrpResGetMappingSize(v66, &v71, 256LL, 0LL);
      v24 = v71;
      if ( v23 < 0 )
        v24 = 0LL;
      v71 = v24;
    }
    v9 = GetResourceDirectory(v22, v71, v84, &v62, &ullAugend);
    if ( v9 >= 0 )
      v6 = ullAugend;
  }
  v12 = 0;
  if ( (v84 & 3) == 3 && ResourceDirectory < 0 && v9 < 0 )
  {
    v12 = v9;
  }
  else if ( v21 && (~(_BYTE)v84 & 2) != 0 && v9 < 0 )
  {
    v12 = v9;
  }
  if ( (v84 & 1) != 0 || !v16 )
  {
    LODWORD(v25) = 0;
  }
  else
  {
    LODWORD(v25) = 0;
    if ( ResourceDirectory < 0 )
      v12 = ResourceDirectory;
  }
  if ( v12 < 0 )
    goto LABEL_3;
  v59 = 1;
  if ( v7 )
  {
    if ( v10
      && (ULongLongAdd(v7, 0x10uLL, &pullResult) < 0
       || v7 + 16 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
       || v7 + 16 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_47;
    }
    v72 = (unsigned __int16 *)(v7 + 16);
  }
  if ( v6 )
  {
    if ( v10
      && (ULongLongAdd(v6, 0x10uLL, &pullResult) < 0
       || v6 + 16 < (v66 & 0xFFFFFFFFFFFFFFFCuLL)
       || v6 + 16 > v71 + (v66 & 0xFFFFFFFFFFFFFFFCuLL)) )
    {
      goto LABEL_47;
    }
    v73 = (unsigned __int16 *)(v6 + 16);
  }
  v62 = 0;
  v67 = 0;
  if ( !v10 )
    goto LABEL_67;
  if ( v7
    && *(_WORD *)(v7 + 12)
    && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
     || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
     || pullResult + v7 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
  {
    goto LABEL_47;
  }
  if ( v6 && *(_WORD *)(v6 + 12) )
  {
    if ( ULongLongMult(*(unsigned __int16 *)(v6 + 12), 8uLL, &pullResult) < 0
      || (v27 = v66, pullResult + v6 < (v66 & 0xFFFFFFFFFFFFFFFCuLL))
      || pullResult + v6 > v71 + (v66 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
LABEL_47:
      IsTypeExist = -1073741701;
LABEL_222:
      BaseSetLastNTError(IsTypeExist);
LABEL_223:
      v59 = (unsigned int)v25;
LABEL_224:
      Heap = P;
      goto LABEL_225;
    }
  }
  else
  {
LABEL_67:
    v27 = v66;
  }
  Heap = 0LL;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (!v7 || v62 >= *(unsigned __int16 *)(v7 + 12)) && (!v6 || v67 >= *(unsigned __int16 *)(v6 + 12)) )
        {
LABEL_167:
          v62 = (unsigned int)v25;
          v54 = (unsigned int)v25;
          v67 = (unsigned int)v25;
          if ( v10 )
          {
            if ( v7
              && *(_WORD *)(v7 + 14) != (_WORD)v25
              && (ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) < 0
               || pullResult + v7 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
               || pullResult + v7 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)) )
            {
              goto LABEL_47;
            }
            if ( v6 )
            {
              if ( *(_WORD *)(v6 + 14) != (_WORD)v25 )
              {
                if ( ULongLongMult(*(unsigned __int16 *)(v6 + 14), 8uLL, &pullResult) < 0 )
                  goto LABEL_47;
                v55 = v27 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( pullResult + v6 < v55 || pullResult + v6 > v55 + v71 )
                  goto LABEL_47;
              }
            }
          }
          while ( 1 )
          {
            if ( (!v7 || v62 >= *(unsigned __int16 *)(v7 + 14)) && (!v6 || v54 >= *(unsigned __int16 *)(v6 + 14)) )
              goto LABEL_224;
            v56 = v7 && v62 < *(unsigned __int16 *)(v7 + 14) ? *v72 : -1LL;
            v57 = v6 && v54 < *(unsigned __int16 *)(v6 + 14) ? *v73 : -1LL;
            if ( v56 == -1 )
              break;
            if ( v57 == -1 )
            {
              v58 = 1;
            }
            else
            {
              LOBYTE(v58) = 1;
              v65 = 1;
              if ( (int)v56 - (int)v57 > 0 )
                goto LABEL_197;
              if ( (_DWORD)v56 != (_DWORD)v57 )
                goto LABEL_199;
              v58 = 3;
            }
LABEL_198:
            v65 = v58;
LABEL_199:
            if ( (v58 & 1) != 0 )
            {
              v82 = v56;
              v72 += 4;
              ++v62;
            }
            if ( (v58 & 2) != 0 )
            {
              v82 = v57;
              v73 += 4;
              v67 = ++v54;
            }
            if ( v77 == (_DWORD)v25 || !v81 )
              goto LABEL_220;
            v68 = (int)v25;
            IsTypeExist = LdrRscIsTypeExist(v81, v82, 0LL, &v68);
            v63 = IsTypeExist;
            if ( IsTypeExist >= 0 )
            {
              if ( (v68 & 0x60000) == 0x60000 || (v68 & 0x40000) != 0 && (v84 & 6) == 0 )
              {
                IsTypeExist = -1073020925;
                v63 = -1073020925;
                goto LABEL_218;
              }
              if ( (v68 & 0x20000) != 0 )
              {
                if ( (v84 & 1) == 0 )
                  IsTypeExist = -1073020925;
                v63 = IsTypeExist;
              }
              if ( IsTypeExist >= 0 )
              {
LABEL_220:
                if ( !(unsigned int)_guard_dispatch_icall_fptr() )
                {
                  IsTypeExist = -1073020921;
                  goto LABEL_222;
                }
              }
              else
              {
LABEL_218:
                if ( v10 )
                  goto LABEL_222;
                v63 = (int)v25;
              }
            }
            else if ( v10 )
            {
              v63 = -1073020925;
              goto LABEL_223;
            }
          }
          if ( v57 == -1 )
            goto LABEL_224;
LABEL_197:
          v58 = 2;
          goto LABEL_198;
        }
        if ( v7 && v62 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v10 )
          {
            v29 = *(unsigned int *)v72;
            LODWORD(v29) = v29 & 0x7FFFFFFF;
            if ( ULongLongAdd(v78, v29 + 4, &pullResult) < 0
              || (v32 = v30 + v78 + 4, v32 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
              || v32 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
LABEL_77:
              v31 = -1073741701;
              goto LABEL_78;
            }
          }
          v33 = *(unsigned int *)v72;
          LODWORD(v33) = v33 & 0x7FFFFFFF;
          v34 = (unsigned __int16 *)(v78 + v33);
          v66 = (unsigned __int64)v34;
          if ( v10 )
          {
            if ( ULongLongAdd(*v34, 1uLL, &pullResult) < 0 )
              goto LABEL_47;
            if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
              goto LABEL_47;
            v35 = *v34 + (unsigned __int64)v62;
            v36 = v62 & 0xFFFFFFFC;
            if ( v35 < v36 )
              goto LABEL_47;
            if ( v35 > v36 + 260 )
              goto LABEL_47;
            v37 = (unsigned __int64)v34 + pullResult + 2;
            if ( v37 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v37 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_47;
            }
          }
          if ( 2 * (unsigned int)*v34 + 2 >= v75 )
          {
            if ( P )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v34 = (unsigned __int16 *)v66;
            }
            if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
              goto LABEL_47;
            v75 = (2 * *v34 + 64) & 0xFFFFFFC0;
            Heap = (const WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v75);
            P = (WCHAR *)Heap;
            if ( !Heap )
            {
              v31 = -1073741801;
              goto LABEL_78;
            }
            v34 = (unsigned __int16 *)v66;
          }
          memcpy_0(P, v34 + 1, 2LL * *v34);
          v38 = *v34;
          Heap = P;
          P[v38] = 0;
        }
        else if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          Heap = 0LL;
          P = 0LL;
        }
        if ( v6 && v67 < *(unsigned __int16 *)(v6 + 12) )
        {
          if ( v10 )
          {
            v39 = *(unsigned int *)v73;
            LODWORD(v39) = v39 & 0x7FFFFFFF;
            if ( ULongLongAdd(ullAugend, v39 + 4, &pullResult) < 0 )
              goto LABEL_77;
            v42 = v41 + v40 + 4;
            if ( v42 < (v27 & 0xFFFFFFFFFFFFFFFCuLL) || v42 > v71 + (v27 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_77;
          }
          v43 = *(unsigned int *)v73;
          LODWORD(v43) = v43 & 0x7FFFFFFF;
          v44 = (unsigned __int16 *)(ullAugend + v43);
          v66 = (unsigned __int64)v44;
          if ( v10 )
          {
            if ( ULongLongAdd(*v44, 1uLL, &pullResult) < 0 )
              goto LABEL_47;
            if ( ULongLongMult(pullResult, 2uLL, &pullResult) < 0 )
              goto LABEL_47;
            v45 = *v44 + (unsigned __int64)v62;
            v46 = v62 & 0xFFFFFFFC;
            if ( v45 < v46 )
              goto LABEL_47;
            if ( v45 > v46 + 260 )
              goto LABEL_47;
            v47 = (unsigned __int64)v44 + pullResult + 2;
            if ( v47 < (v27 & 0xFFFFFFFFFFFFFFFCuLL) || v47 > v71 + (v27 & 0xFFFFFFFFFFFFFFFCuLL) )
              goto LABEL_47;
          }
          v25 = v60;
          if ( 2 * (unsigned int)*v44 + 2 >= v76 )
          {
            if ( v60 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
              v60 = 0LL;
              v44 = (unsigned __int16 *)v66;
              v25 = 0LL;
            }
            if ( v10 && ULongLongAdd(pullResult, 0x40uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v59 = 0;
              Heap = P;
              goto LABEL_226;
            }
            v76 = (2 * *v44 + 64) & 0xFFFFFFC0;
            v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v76);
            v60 = v25;
            if ( !v25 )
            {
              BaseSetLastNTError(-1073741801);
              v59 = 0;
              Heap = P;
              goto LABEL_225;
            }
            v44 = (unsigned __int16 *)v66;
          }
          memcpy_0(v25, v44 + 1, 2LL * *v44);
          *((_WORD *)v25 + *v44) = 0;
        }
        else
        {
          v25 = v60;
          if ( !v60 )
            goto LABEL_126;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
          v25 = 0LL;
          v60 = 0LL;
        }
        Heap = P;
LABEL_126:
        if ( !Heap )
        {
          if ( !v25 )
            goto LABEL_167;
LABEL_138:
          v48 = 2;
          goto LABEL_139;
        }
        if ( v25 )
        {
          LOBYTE(v48) = 1;
          v65 = 1;
          v49 = Heap;
          v50 = (_BYTE *)v25 - (_BYTE *)Heap;
          while ( 1 )
          {
            v51 = *v49;
            if ( *v49 != *(const WCHAR *)((char *)v49 + v50) )
              break;
            ++v49;
            if ( !v51 )
            {
              v52 = 0;
              goto LABEL_133;
            }
          }
          v52 = v51 < *(const WCHAR *)((char *)v49 + v50) ? -1 : 1;
LABEL_133:
          if ( v52 > 0 )
            goto LABEL_138;
          if ( v52 )
            goto LABEL_140;
          v48 = 3;
        }
        else
        {
          v48 = 1;
        }
LABEL_139:
        v65 = v48;
LABEL_140:
        if ( (v48 & 1) != 0 )
        {
          UnicodeString = Heap;
          v72 += 4;
          ++v62;
        }
        if ( (v48 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v25;
          v73 += 4;
          ++v67;
        }
        LODWORD(v25) = 0;
        if ( !v77 || !v81 )
          goto LABEL_161;
        v68 = 0;
        v31 = LdrRscIsTypeExist(v81, UnicodeString, 0LL, &v68);
        v63 = v31;
        if ( v31 >= 0 )
          break;
        if ( v10 )
        {
          v63 = -1073020925;
          goto LABEL_79;
        }
      }
      if ( (v68 & 0x60000) == 0x60000 || (v68 & 0x40000) != 0 && (v84 & 6) == 0 )
      {
        v31 = -1073020925;
        v63 = -1073020925;
        goto LABEL_159;
      }
      if ( (v68 & 0x20000) != 0 )
      {
        if ( (v84 & 1) == 0 )
          v31 = -1073020925;
        v63 = v31;
      }
      if ( v31 >= 0 )
        break;
LABEL_159:
      if ( v10 )
        goto LABEL_78;
      v63 = 0;
    }
LABEL_161:
    if ( (a6 & 1) != 0 )
    {
      v53 = ConverStringWithHeapAlloc(UnicodeString, &v74, v83);
      v63 = v53;
      if ( v53 < 0 )
      {
        v31 = v53;
        goto LABEL_78;
      }
    }
  }
  while ( (unsigned int)_guard_dispatch_icall_fptr() );
  v31 = -1073020921;
LABEL_78:
  BaseSetLastNTError(v31);
LABEL_79:
  v59 = 0;
LABEL_225:
  v25 = v60;
LABEL_226:
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v25 = v60;
  }
  if ( v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v60);
  if ( v74 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
    v74 = 0LL;
  }
  return v59;
}
