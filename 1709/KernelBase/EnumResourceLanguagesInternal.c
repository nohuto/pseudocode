/*
 * XREFs of EnumResourceLanguagesInternal @ 0x180082094
 * Callers:
 *     EnumResourceLanguagesExW @ 0x180082060 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x1800DFEA0 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180024520 (GetUserDefaultUILanguage.c)
 *     BaseDllMapResourceIdW @ 0x180028200 (BaseDllMapResourceIdW.c)
 *     GetResourceDirectory @ 0x18002A68C (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18002A714 (EnumFindResource.c)
 *     ULongLongMult @ 0x18002A7CC (ULongLongMult.c)
 *     GetRcConfig @ 0x18002A7E4 (GetRcConfig.c)
 *     Internal_EnumUILanguages @ 0x18002A850 (Internal_EnumUILanguages.c)
 *     BasepMapModuleHandle @ 0x18002B53C (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180077210 (BaseDllFreeResourceId.c)
 *     CheckEnumFlags @ 0x180079F08 (CheckEnumFlags.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x1800DFDB8 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x1800E0F8C (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x1800E1348 (IsValidInstalledLang.c)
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
  NTSTATUS v9; // ebx
  int IsTypeExist; // edi
  int v11; // r15d
  unsigned __int64 v12; // r9
  char *v13; // rsi
  unsigned int v14; // esi
  __int64 v15; // r9
  __int64 v16; // r13
  int RcConfig; // eax
  __int16 v18; // r15
  PIMAGE_RESOURCE_DATA_ENTRY v19; // r15
  __int16 OffsetToData; // r9
  unsigned int v21; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v22; // r8
  unsigned __int64 v23; // r13
  char *v24; // r15
  int v25; // esi
  unsigned __int16 v26; // si
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v33; // [rsp+34h] [rbp-224h]
  ULONG v34; // [rsp+38h] [rbp-220h] BYREF
  int v35; // [rsp+3Ch] [rbp-21Ch]
  int v36; // [rsp+40h] [rbp-218h]
  __int64 v37; // [rsp+48h] [rbp-210h] BYREF
  PVOID P; // [rsp+50h] [rbp-208h]
  unsigned int v39; // [rsp+58h] [rbp-200h]
  PVOID v40; // [rsp+60h] [rbp-1F8h]
  PVOID v41; // [rsp+68h] [rbp-1F0h]
  int v42; // [rsp+70h] [rbp-1E8h]
  int v43; // [rsp+74h] [rbp-1E4h] BYREF
  __int64 v44; // [rsp+78h] [rbp-1E0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v45; // [rsp+80h] [rbp-1D8h] BYREF
  char *v46; // [rsp+88h] [rbp-1D0h]
  char *v47; // [rsp+90h] [rbp-1C8h]
  __int64 v48; // [rsp+98h] [rbp-1C0h]
  int v49; // [rsp+A0h] [rbp-1B8h]
  __int64 v50; // [rsp+A8h] [rbp-1B0h]
  __int64 v51; // [rsp+B0h] [rbp-1A8h]
  int v52; // [rsp+B8h] [rbp-1A0h]
  int v53; // [rsp+BCh] [rbp-19Ch]
  int v54; // [rsp+C0h] [rbp-198h]
  int v55; // [rsp+C4h] [rbp-194h]
  __int64 v56; // [rsp+C8h] [rbp-190h] BYREF
  ULONGLONG pullResult; // [rsp+D0h] [rbp-188h] BYREF
  PCWCH v58; // [rsp+D8h] [rbp-180h]
  PCWCH UnicodeString; // [rsp+E0h] [rbp-178h]
  PVOID DllHandle; // [rsp+E8h] [rbp-170h]
  PVOID ResourceDllBase; // [rsp+F0h] [rbp-168h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v62; // [rsp+F8h] [rbp-160h]
  PIMAGE_RESOURCE_DATA_ENTRY v63; // [rsp+100h] [rbp-158h] BYREF
  _QWORD v64[33]; // [rsp+108h] [rbp-150h] BYREF

  v51 = a4;
  v58 = a3;
  UnicodeString = a2;
  v50 = a1;
  v9 = 0;
  IsTypeExist = 0;
  Resource = 0;
  v45 = 0LL;
  v39 = 0;
  v37 = 0LL;
  P = 0LL;
  v42 = 0;
  v49 = a6 & 8;
  v44 = 0LL;
  v40 = 0LL;
  v52 = 0;
  v41 = 0LL;
  v53 = 0;
  v11 = a6 & 0x10;
  v56 = 0LL;
  v43 = 0;
  if ( !(unsigned int)CheckEnumFlags((int *)&a6, 1) )
    goto LABEL_109;
  v13 = (char *)BaseDllMapResourceIdW(v12);
  v46 = v13;
  if ( v13 == (char *)-1LL )
    goto LABEL_109;
  v47 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v47 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v13);
LABEL_109:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v14 = 1;
  v33 = 1;
  v36 = 0;
  v35 = 0;
  v16 = (__int64)BasepMapModuleHandle(v50, 1);
  DllHandle = (PVOID)v16;
  if ( (a8 & 1) != 0 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_45;
    }
    else
    {
      v40 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v58 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v58);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_45;
    }
    else
    {
      v41 = (PVOID)v58;
    }
  }
  if ( !v11 )
  {
    RcConfig = GetRcConfig(v16, v49 != 0, (__int64)&v56);
    IsTypeExist = RcConfig;
    Resource = RcConfig;
    if ( RcConfig < 0 )
    {
      if ( RcConfig != -1073741701 )
        goto LABEL_8;
LABEL_45:
      v14 = 0;
      v33 = 0;
      goto LABEL_40;
    }
    v24 = v46;
    IsTypeExist = LdrRscIsTypeExist(v56, v46, 0LL, &v43);
    Resource = IsTypeExist;
    if ( IsTypeExist < 0 )
    {
LABEL_52:
      v14 = 0;
      v33 = 0;
      goto LABEL_95;
    }
  }
LABEL_8:
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v56 || (*(_BYTE *)(v56 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_90;
  }
  if ( (v43 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_90:
    Resource = IsTypeExist;
    v35 = 0;
    goto LABEL_9;
  }
  LODWORD(v37) = 0;
  v34 = 0;
  if ( !a7 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P )
    {
      HIDWORD(v37) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)&v37, 1);
      v16 = (__int64)DllHandle;
      v25 = v42;
      goto LABEL_65;
    }
    IsTypeExist = -1073741801;
    Resource = -1073741801;
    goto LABEL_45;
  }
  if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
  {
LABEL_69:
    LODWORD(v37) = 1;
    while ( 1 )
    {
      while ( v34 < (unsigned int)v37 )
      {
        if ( a7 )
          v26 = a7;
        else
          v26 = *((_WORD *)P + v34);
        v27 = 0;
        v54 = 0;
        while ( v27 < v39 )
        {
          if ( *((_WORD *)&v64[1] + v27) == v26 )
            goto LABEL_83;
          v54 = ++v27;
        }
        if ( LdrLoadAlternateResourceModuleEx((PVOID)v16, v26, &ResourceDllBase, 0LL, 0x80u) < 0 )
        {
          Resource = -1073020927;
        }
        else
        {
          v48 = v26;
          v24 = v46;
          Resource = EnumFindResource(ResourceDllBase, (ULONG_PTR)v46, (ULONG_PTR)v47, v26, a6, &v63);
          if ( Resource >= 0 )
          {
            v35 = 1;
            v28 = v39;
            *((_WORD *)&v64[1] + v39) = v26;
            v39 = v28 + 1;
            if ( !(unsigned int)_guard_dispatch_icall_fptr() )
            {
              IsTypeExist = -1073020921;
              Resource = -1073020921;
              goto LABEL_52;
            }
          }
        }
LABEL_83:
        ++v34;
      }
      if ( v42 || (a6 & 4) != 0 || a7 )
        break;
      v25 = 1;
      v42 = 1;
LABEL_65:
      if ( v25 )
        GetInstalledMUILanguages((PVOID)v16);
      if ( !(_DWORD)v37 )
      {
        *(_WORD *)P = GetUserDefaultUILanguage();
        goto LABEL_69;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v14 = 1;
    v16 = (__int64)DllHandle;
  }
  else
  {
    IsTypeExist = -1073020927;
    Resource = -1073020927;
  }
LABEL_9:
  if ( (a6 & 1) != 0 )
  {
    if ( (v43 & 0x40000) != 0 )
    {
      IsTypeExist = -1073741686;
      Resource = -1073741686;
      v36 = 0;
      goto LABEL_40;
    }
    if ( v49 )
    {
      LOBYTE(v15) = 1;
      MappingSize = LdrpResGetMappingSize(v16, &v44, 256LL, v15);
      v29 = v44;
      if ( MappingSize < 0 )
        v29 = 0LL;
      v44 = v29;
    }
    v18 = a6;
    IsTypeExist = GetResourceDirectory((void *)v16, v44, a6, &v34, v64);
    Resource = IsTypeExist;
    if ( IsTypeExist >= 0 )
    {
      IsTypeExist = EnumFindResource((PVOID)v16, (ULONG_PTR)v46, (ULONG_PTR)v47, 0, v18 | 0x400, &v45);
      Resource = IsTypeExist;
    }
    if ( IsTypeExist < 0 )
      goto LABEL_40;
    if ( v49 )
    {
      v22 = v45 + 1;
      if ( &v45[1] < v45 )
      {
        pullResult = -1LL;
        goto LABEL_29;
      }
      pullResult = (ULONGLONG)&v45[1];
      if ( (unsigned __int64)v22 < (v16 & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v22 > v44 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_29;
      }
    }
    v19 = v45 + 1;
    v62 = v45 + 1;
    if ( LOWORD(v45->Reserved) )
    {
      IsTypeExist = -1073741701;
      Resource = -1073741701;
      goto LABEL_40;
    }
    if ( !v49
      || !HIWORD(v45->Reserved)
      || ULongLongMult(HIWORD(v45->Reserved), 8uLL, &pullResult) >= 0
      && (v23 = v16 & 0xFFFFFFFFFFFFFFFCuLL, (unsigned __int64)v45 + pullResult >= v23)
      && (unsigned __int64)v45 + pullResult <= v44 + v23 )
    {
      v34 = 0;
      while ( 2 )
      {
        if ( v34 >= HIWORD(v45->Reserved) )
          goto LABEL_40;
        OffsetToData = v19->OffsetToData;
        v21 = 0;
        v55 = 0;
        while ( v21 < v39 )
        {
          if ( *((_WORD *)&v64[1] + v21) == OffsetToData )
            goto LABEL_23;
          v55 = ++v21;
        }
        v36 = 1;
        if ( (unsigned int)_guard_dispatch_icall_fptr() )
        {
LABEL_23:
          v19 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v19 + 8);
          v62 = v19;
          ++v34;
          continue;
        }
        break;
      }
      IsTypeExist = -1073020921;
      Resource = -1073020921;
      goto LABEL_31;
    }
LABEL_29:
    BaseSetLastNTError(-1073741701);
LABEL_31:
    v14 = 0;
    v33 = 0;
  }
LABEL_40:
  v24 = v46;
LABEL_95:
  BaseDllFreeResourceId(v24);
  BaseDllFreeResourceId(v47);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    IsTypeExist = Resource;
    v14 = v33;
  }
  if ( ((unsigned __int64)v40 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
    IsTypeExist = Resource;
    v14 = v33;
  }
  if ( ((unsigned __int64)v41 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
    IsTypeExist = Resource;
    v14 = v33;
  }
  if ( ((a6 & 6) == 0 || (a6 & 1) == 0 || v35 || v36) && ((a6 & 1) != 0 || (a6 & 6) == 0 || v35) )
  {
    if ( (a6 & 7) == 1 )
      v14 &= -(v36 != 0);
  }
  else
  {
    v14 = 0;
  }
  if ( !v14 )
    v9 = IsTypeExist;
  BaseSetLastNTError(v9);
  return v14;
}
