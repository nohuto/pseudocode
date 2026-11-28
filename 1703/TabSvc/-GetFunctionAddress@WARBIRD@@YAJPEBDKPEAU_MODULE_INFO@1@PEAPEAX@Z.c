/*
 * XREFs of ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A6E0
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800077D0 (-LicenseCheck@@YAHXZ.c)
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A6E0 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 * Callees:
 *     ?GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z @ 0x18000A6E0 (-GetFunctionAddress@WARBIRD@@YAJPEBDKPEAU_MODULE_INFO@1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 */

__int64 __fastcall WARBIRD::GetFunctionAddress(
        WARBIRD *this,
        const char *a2,
        __int64 a3,
        struct WARBIRD::_MODULE_INFO *a4)
{
  unsigned __int64 v4; // r11
  int v5; // edi
  unsigned __int64 v6; // rbp
  int v8; // r10d
  unsigned __int64 v9; // rbx
  int v10; // r9d
  int v11; // r8d
  WARBIRD *v12; // rax
  unsigned __int64 v13; // rdx
  unsigned __int8 v14; // cl
  int v15; // eax
  unsigned int FunctionAddress; // ebp
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  unsigned __int64 v19; // rbx
  HANDLE CurrentProcess; // rax
  char *v22; // rbx
  __int64 v23; // rcx
  char *v24; // rcx
  WARBIRD *v25; // r10
  int v26; // ecx
  unsigned __int16 *v27; // rdx
  unsigned __int16 v28; // r8
  int v29; // eax
  HMODULE Library; // rax
  HMODULE v31; // rdi
  FARPROC ProcAddress; // rsi
  HANDLE v33; // rax
  void **v34; // [rsp+20h] [rbp-78h]
  char Buffer[8]; // [rsp+30h] [rbp-68h] BYREF
  const char *v36; // [rsp+38h] [rbp-60h] BYREF
  HMODULE phModule; // [rsp+40h] [rbp-58h] BYREF
  __int128 v38; // [rsp+48h] [rbp-50h]
  unsigned __int64 v39; // [rsp+58h] [rbp-40h]
  struct WARBIRD::_MODULE_INFO *v40; // [rsp+60h] [rbp-38h]
  _QWORD v41[2]; // [rsp+68h] [rbp-30h] BYREF

  v4 = *(_QWORD *)a3;
  v5 = 0;
  v6 = *(_QWORD *)a3 + *(unsigned int *)(a3 + 12);
  v40 = a4;
  v41[0] = a3;
  v36 = 0LL;
  phModule = 0LL;
  v38 = 0uLL;
  if ( !this )
  {
    v18 = (_WORD)a2 - *(_WORD *)(v6 + 16);
    goto LABEL_15;
  }
  v8 = 0;
  v9 = v4 + *(unsigned int *)(v6 + 32);
  v10 = *(_DWORD *)(v6 + 24) - 1;
  v39 = v4 + *(unsigned int *)(v6 + 36);
  if ( v10 < 0 )
    return (unsigned int)-1073741702;
  while ( 1 )
  {
    v11 = (v10 + v8) >> 1;
    v12 = this;
    v13 = v4 + *(unsigned int *)(v9 + 4LL * v11) - (_QWORD)this;
    while ( 1 )
    {
      v14 = *(_BYTE *)v12;
      if ( *(_BYTE *)v12 != *((_BYTE *)v12 + v13) )
        break;
      v12 = (WARBIRD *)((char *)v12 + 1);
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_7;
      }
    }
    v15 = v14 < *((_BYTE *)v12 + v13) ? -1 : 1;
LABEL_7:
    if ( v15 < 0 )
    {
      v10 = v11 - 1;
      goto LABEL_10;
    }
    if ( v15 <= 0 )
      break;
    v8 = v11 + 1;
LABEL_10:
    if ( v10 < v8 )
      return (unsigned int)-1073741702;
  }
  if ( v10 < v8 )
    return (unsigned int)-1073741702;
  v17 = v11;
  a3 = v41[0];
  v18 = *(_WORD *)(v39 + 2 * v17);
LABEL_15:
  v19 = v4 + *(unsigned int *)(v4 + *(unsigned int *)(v6 + 28) + 4LL * v18);
  v36 = (const char *)v19;
  if ( v19 < v4 || v19 >= v4 + *(unsigned int *)(a3 + 8) )
    return (unsigned int)-1073741702;
  if ( v19 <= v6 || v19 >= v6 + *(unsigned int *)(a3 + 16) )
  {
    FunctionAddress = 0;
LABEL_19:
    CurrentProcess = GetCurrentProcess();
    if ( GetProcessMitigationPolicy(CurrentProcess, ProcessControlFlowGuardPolicy, Buffer, 4uLL) )
    {
      if ( (Buffer[0] & 2) != 0 )
      {
        Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
        v31 = Library;
        if ( Library )
        {
          ProcAddress = GetProcAddress(Library, "SetProcessValidCallTargets");
          if ( ProcAddress )
          {
            v41[1] = 4LL;
            v41[0] = v19 & 0xFFF;
            v33 = GetCurrentProcess();
            ((void (__fastcall *)(HANDLE, unsigned __int64, __int64, __int64, _QWORD *))ProcAddress)(
              v33,
              v19 & 0xFFFFFFFFFFFFF000uLL,
              4096LL,
              1LL,
              v41);
          }
          FreeLibrary(v31);
        }
      }
    }
    *(_QWORD *)v40 = v36;
    return FunctionAddress;
  }
  v22 = strchr((const char *)v19, 46);
  if ( !v22 )
    return (unsigned int)-1073741701;
  if ( !GetModuleHandleExW(0, L"ntdll.dll", &phModule) )
    return (unsigned int)-1073741702;
  if ( !phModule )
    return (unsigned int)-1073741702;
  if ( *(_WORD *)phModule != 23117 )
    return (unsigned int)-1073741702;
  v23 = *((int *)phModule + 15);
  if ( (unsigned int)v23 >= 0x10000000 )
    return (unsigned int)-1073741702;
  v24 = (char *)phModule + v23;
  if ( v24 < (char *)phModule || *(_DWORD *)v24 != 17744 || ((*((_WORD *)v24 + 12) - 267) & 0xFEFF) != 0 )
    return (unsigned int)-1073741702;
  *(_QWORD *)((char *)&v38 + 4) = *((_QWORD *)v24 + 17);
  LODWORD(v38) = *((_DWORD *)v24 + 20);
  v25 = (WARBIRD *)(v22 + 1);
  FunctionAddress = 0;
  v26 = 0;
  if ( v22[1] != 35 )
  {
LABEL_48:
    FunctionAddress = WARBIRD::GetFunctionAddress(
                        v25,
                        (const char *)(unsigned __int16)v26,
                        (unsigned int)&phModule,
                        (struct WARBIRD::_MODULE_INFO *)&v36,
                        v34);
    if ( (FunctionAddress & 0x80000000) != 0 )
      return FunctionAddress;
    v19 = (unsigned __int64)v36;
    goto LABEL_19;
  }
  v27 = (unsigned __int16 *)(v22 + 2);
  v25 = 0LL;
  if ( v22 == (char *)-2LL )
    return FunctionAddress;
  for ( ; *v27 == 32; ++v27 )
    ;
  if ( *v27 == 45 )
  {
    v5 = 1;
    ++v27;
  }
  for ( ; *v27 == 32; ++v27 )
    ;
  v28 = *v27;
  if ( !*v27 )
  {
LABEL_46:
    if ( v5 )
      v26 = -v26;
    goto LABEL_48;
  }
  while ( (unsigned __int16)(v28 - 48) <= 9u )
  {
    ++v27;
    v29 = v28;
    v28 = *v27;
    v26 = v29 + 2 * (5 * v26 - 24);
    if ( !*v27 )
      goto LABEL_46;
  }
  return FunctionAddress;
}
