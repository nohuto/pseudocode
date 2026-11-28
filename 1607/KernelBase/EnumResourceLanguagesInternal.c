/*
 * XREFs of EnumResourceLanguagesInternal @ 0x1800C0B28
 * Callers:
 *     EnumResourceLanguagesExA @ 0x1800C0A20 (EnumResourceLanguagesExA.c)
 *     EnumResourceLanguagesExW @ 0x1800C0AF0 (EnumResourceLanguagesExW.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180017910 (GetUserDefaultUILanguage.c)
 *     Internal_EnumUILanguages @ 0x18001EED0 (Internal_EnumUILanguages.c)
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
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800C0938 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x1800C24F0 (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x1800C28A4 (IsValidInstalledLang.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        unsigned __int16 a7,
        char a8)
{
  NTSTATUS IsTypeExist; // edi
  int v11; // r15d
  unsigned __int64 v12; // r9
  char *v14; // r13
  unsigned int v15; // esi
  __int64 v16; // r9
  __int64 v17; // r12
  int RcConfig; // eax
  ULONG_PTR v19; // r15
  int v20; // esi
  unsigned __int16 v21; // si
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  __int64 v24; // rcx
  __int16 v25; // r15
  int v26; // ecx
  __int16 *v27; // r15
  unsigned __int64 v28; // r12
  __int16 v29; // r9
  unsigned int v30; // ecx
  bool v31; // cl
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v34; // [rsp+34h] [rbp-224h]
  ULONG i; // [rsp+38h] [rbp-220h] BYREF
  int v36; // [rsp+3Ch] [rbp-21Ch]
  int v37; // [rsp+40h] [rbp-218h]
  PVOID v38[2]; // [rsp+48h] [rbp-210h] BYREF
  int v39; // [rsp+58h] [rbp-200h]
  unsigned int v40; // [rsp+5Ch] [rbp-1FCh]
  PVOID v41; // [rsp+60h] [rbp-1F8h] BYREF
  PVOID v42; // [rsp+68h] [rbp-1F0h] BYREF
  int v43; // [rsp+70h] [rbp-1E8h]
  int v44; // [rsp+74h] [rbp-1E4h] BYREF
  ULONGLONG ullAugend; // [rsp+78h] [rbp-1E0h] BYREF
  __int64 v46; // [rsp+80h] [rbp-1D8h] BYREF
  char *v47; // [rsp+88h] [rbp-1D0h]
  char *v48; // [rsp+90h] [rbp-1C8h]
  __int64 v49; // [rsp+98h] [rbp-1C0h]
  __int64 v50; // [rsp+A0h] [rbp-1B8h]
  __int64 v51; // [rsp+A8h] [rbp-1B0h]
  ULONG v52; // [rsp+B0h] [rbp-1A8h] BYREF
  ULONG v53; // [rsp+B4h] [rbp-1A4h] BYREF
  int v54; // [rsp+B8h] [rbp-1A0h]
  int v55; // [rsp+BCh] [rbp-19Ch]
  __int64 v56; // [rsp+C0h] [rbp-198h] BYREF
  PCWCH v57; // [rsp+C8h] [rbp-190h]
  PCWCH UnicodeString; // [rsp+D0h] [rbp-188h]
  PVOID Address; // [rsp+D8h] [rbp-180h]
  ULONGLONG pullResult; // [rsp+E0h] [rbp-178h] BYREF
  PVOID ResourceDllBase; // [rsp+E8h] [rbp-170h] BYREF
  ULONGLONG v62; // [rsp+F0h] [rbp-168h]
  PIMAGE_RESOURCE_DATA_ENTRY v63; // [rsp+F8h] [rbp-160h] BYREF
  _QWORD v64[34]; // [rsp+100h] [rbp-158h] BYREF

  v51 = a4;
  v57 = a3;
  UnicodeString = a2;
  v50 = a1;
  IsTypeExist = 0;
  Resource = 0;
  ullAugend = 0LL;
  v40 = 0;
  memset(v38, 0, sizeof(v38));
  v43 = 0;
  v39 = ((unsigned __int8)a6 >> 3) & 1;
  v46 = 0LL;
  v41 = 0LL;
  v52 = 0;
  v42 = 0LL;
  v53 = 0;
  v11 = ((unsigned __int8)~(_BYTE)a6 >> 4) & 1;
  v56 = 0LL;
  v44 = 0;
  if ( !(unsigned int)CheckEnumFlags((int *)&a6, 1) )
    goto LABEL_2;
  v14 = (char *)BaseDllMapResourceIdW(v12);
  v47 = v14;
  if ( v14 == (char *)-1LL )
    goto LABEL_2;
  v48 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v48 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v14);
LABEL_2:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v15 = 1;
  v34 = 1;
  v37 = 0;
  v36 = 0;
  v17 = (__int64)BasepMapModuleHandle(a1, 1);
  Address = (PVOID)v17;
  if ( (a8 & 1) == 0 )
    goto LABEL_15;
  if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v41 = (PVOID)UnicodeString;
LABEL_11:
    if ( ((unsigned __int64)v57 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v57, &v42, &v53);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_9;
    }
    else
    {
      v42 = (PVOID)v57;
    }
LABEL_15:
    if ( v11 )
    {
      RcConfig = GetRcConfig(v17, v39, (__int64)&v56);
      IsTypeExist = RcConfig;
      Resource = RcConfig;
      if ( RcConfig < 0 )
      {
        if ( RcConfig == -1073741701 )
          goto LABEL_20;
      }
      else
      {
        IsTypeExist = LdrRscIsTypeExist(v56, v14, 0LL, &v44);
        Resource = IsTypeExist;
        if ( IsTypeExist < 0 )
          goto LABEL_9;
      }
    }
    if ( (a6 & 6) == 0 )
      goto LABEL_60;
    if ( v56 && (*(_BYTE *)(v56 + 16) & 1) != 0 )
    {
      if ( (v44 & 0x20000) == 0 )
      {
        LODWORD(v38[0]) = 0;
        i = 0;
        if ( a7 )
        {
          if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
          {
            LODWORD(v38[0]) = 1;
            v19 = (ULONG_PTR)v47;
            while ( 1 )
            {
              while ( i < LODWORD(v38[0]) )
              {
                if ( a7 )
                  v21 = a7;
                else
                  v21 = *((_WORD *)v38[1] + i);
                v22 = 0;
                v54 = 0;
                while ( v22 < v40 )
                {
                  if ( *((_WORD *)&v64[2] + v22) == v21 )
                    goto LABEL_51;
                  v54 = ++v22;
                }
                if ( LdrLoadAlternateResourceModuleEx((PVOID)v17, v21, &ResourceDllBase, 0LL, 0x80u) < 0 )
                {
                  Resource = -1073020927;
                }
                else
                {
                  v49 = v21;
                  Resource = EnumFindResource(ResourceDllBase, v19, (ULONG_PTR)v48, v21, a6, &v63);
                  if ( Resource >= 0 )
                  {
                    v36 = 1;
                    v23 = v40;
                    *((_WORD *)&v64[2] + v40) = v21;
                    v40 = v23 + 1;
                    if ( !(unsigned int)_guard_dispatch_icall_fptr() )
                    {
                      IsTypeExist = -1073020921;
                      goto LABEL_32;
                    }
                  }
                }
LABEL_51:
                ++i;
              }
              if ( v43 || (a6 & 4) != 0 || a7 )
                break;
              v20 = 1;
              v43 = 1;
LABEL_34:
              if ( v20 )
                GetInstalledMUILanguages((PVOID)v17);
              if ( !LODWORD(v38[0]) )
              {
                *(_WORD *)v38[1] = GetUserDefaultUILanguage();
                LODWORD(v38[0]) = 1;
              }
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38[1]);
            v38[1] = 0LL;
            IsTypeExist = Resource;
            v15 = 1;
            v17 = (__int64)Address;
          }
          else
          {
            IsTypeExist = -1073020927;
            Resource = -1073020927;
          }
LABEL_60:
          if ( (a6 & 1) != 0 )
          {
            if ( (v44 & 0x40000) != 0 )
            {
              IsTypeExist = -1073741686;
              Resource = -1073741686;
              v37 = 0;
            }
            else
            {
              if ( v39 )
              {
                LOBYTE(v16) = 1;
                MappingSize = LdrpResGetMappingSize(v17, &v46, 256LL, v16);
                v24 = v46;
                if ( MappingSize < 0 )
                  v24 = 0LL;
                v46 = v24;
              }
              v25 = a6;
              IsTypeExist = GetResourceDirectory((void *)v17, v46, a6, &i, v64);
              Resource = IsTypeExist;
              if ( IsTypeExist >= 0 )
              {
                IsTypeExist = EnumFindResource(
                                (PVOID)v17,
                                (ULONG_PTR)v47,
                                (ULONG_PTR)v48,
                                0,
                                v25 | 0x400,
                                (PIMAGE_RESOURCE_DATA_ENTRY *)&ullAugend);
                Resource = IsTypeExist;
              }
              if ( IsTypeExist >= 0 )
              {
                v26 = v39;
                if ( v39 )
                {
                  if ( ULongLongAdd(ullAugend, 0x10uLL, &pullResult) < 0
                    || ullAugend + 16 < (v17 & 0xFFFFFFFFFFFFFFFCuLL)
                    || ullAugend + 16 > v46 + (v17 & 0xFFFFFFFFFFFFFFFCuLL) )
                  {
LABEL_73:
                    BaseSetLastNTError(-1073741701);
LABEL_74:
                    v15 = 0;
                    v34 = 0;
                    goto LABEL_94;
                  }
                  v26 = v39;
                }
                v27 = (__int16 *)(ullAugend + 16);
                v62 = ullAugend + 16;
                if ( !*(_WORD *)(ullAugend + 12) )
                {
                  if ( !v26
                    || !*(_WORD *)(ullAugend + 14)
                    || ULongLongMult(*(unsigned __int16 *)(ullAugend + 14), 8uLL, &pullResult) >= 0
                    && (v28 = v17 & 0xFFFFFFFFFFFFFFFCuLL, ullAugend + pullResult >= v28)
                    && ullAugend + pullResult <= v28 + v46 )
                  {
                    for ( i = 0; i < *(unsigned __int16 *)(ullAugend + 14); ++i )
                    {
                      v29 = *v27;
                      v30 = 0;
                      v55 = 0;
                      while ( v30 < v40 )
                      {
                        if ( *((_WORD *)&v64[2] + v30) == v29 )
                          goto LABEL_91;
                        v55 = ++v30;
                      }
                      v37 = 1;
                      if ( !(unsigned int)_guard_dispatch_icall_fptr() )
                      {
                        IsTypeExist = -1073020921;
                        Resource = -1073020921;
                        goto LABEL_74;
                      }
LABEL_91:
                      v27 += 4;
                      v62 = (ULONGLONG)v27;
                    }
                    goto LABEL_94;
                  }
                  goto LABEL_73;
                }
                IsTypeExist = -1073741701;
                Resource = -1073741701;
              }
            }
          }
LABEL_94:
          v14 = v47;
          goto LABEL_95;
        }
        v38[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
        if ( v38[1] )
        {
          HIDWORD(v38[0]) = 32;
          Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)v38, 1);
          v17 = (__int64)Address;
          v19 = (ULONG_PTR)v47;
          v20 = v43;
          goto LABEL_34;
        }
        IsTypeExist = -1073741801;
LABEL_32:
        Resource = IsTypeExist;
LABEL_20:
        v15 = 0;
        v34 = 0;
        goto LABEL_94;
      }
      IsTypeExist = -1073741686;
    }
    else
    {
      IsTypeExist = -1073020927;
    }
    Resource = IsTypeExist;
    v36 = 0;
    goto LABEL_60;
  }
  IsTypeExist = ConverStringWithHeapAlloc(UnicodeString, &v41, &v52);
  Resource = IsTypeExist;
  if ( IsTypeExist >= 0 )
    goto LABEL_11;
LABEL_9:
  v15 = 0;
  v34 = 0;
LABEL_95:
  BaseDllFreeResourceId(v14);
  BaseDllFreeResourceId(v48);
  if ( v38[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38[1]);
    v38[1] = 0LL;
    IsTypeExist = Resource;
    v15 = v34;
  }
  if ( ((unsigned __int64)v41 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
    IsTypeExist = Resource;
    v15 = v34;
  }
  if ( ((unsigned __int64)v42 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
    IsTypeExist = Resource;
    v15 = v34;
  }
  v31 = (a6 & 6) != 0;
  if ( ((a6 & 1) == 0 || !v31 || v36 || v37) && ((a6 & 1) != 0 || !v31 || v36) )
  {
    if ( (a6 & 7) == 1 )
      v15 &= -(v37 != 0);
    if ( v15 )
      IsTypeExist = 0;
  }
  else
  {
    v15 = 0;
  }
  BaseSetLastNTError(IsTypeExist);
  return v15;
}
