/*
 * XREFs of SHGetCorrectOwnerSid @ 0x180015890
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x180025D90 (DPA_EnumCallback.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3D04 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qz @ 0x1802642A4 (Template_qz.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(unsigned __int16 *a1, PSID Sid, LPWSTR *StringSid)
{
  LPWSTR *v3; // rsi
  PSID v4; // r15
  BOOL v6; // r14d
  int String; // ebx
  __int64 v8; // rcx
  HDPA *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  DWORD v14; // r12d
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  int v17; // r15d
  HDPA *v18; // rdi
  signed int v19; // edi
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rsi
  HDPA v23; // rax
  HDPA *v24; // rax
  __int64 v25; // r9
  signed int LastError; // eax
  signed int v27; // eax
  signed int v28; // eax
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  PSID Sida; // [rsp+58h] [rbp-A8h] BYREF
  DWORD cchName[4]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pData[70]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v35[266]; // [rsp+FCh] [rbp-4h] BYREF
  WCHAR Name[264]; // [rsp+310h] [rbp+210h] BYREF

  *StringSid = 0LL;
  v3 = StringSid;
  v4 = Sid;
  Context = 0LL;
  v6 = 0;
  if ( InitOnceExecuteOnce(&stru_1805EEC78, InitCachedProfilesPath, 0LL, &Context) )
    String = (PathComparePaths((LPCWCH)Context, a1) & 0xC) == 0;
  else
    String = -2147467259;
  if ( String )
    goto LABEL_74;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v9 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      Template_qz(v8, &GetCorrectOwnerSid_Lookup_Start, 1LL, a1);
      v9 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(v35, 0x104uLL, a1);
    DPA_EnumCallback(*v9, _DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v25 = -1LL;
      do
        ++v25;
      while ( pData[v25] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v11, v10, pData) >= 0 )
        v6 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      Template_qz(v11, &GetCorrectOwnerSid_Lookup_Start, v6, a1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v6 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v12, &GetCorrectOwnerSid_LookupFromRegistry_Start);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    v13 = g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
    {
      g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, DPA_LocalFreeCB<_tagpropertykey>, 0LL);
      *v13 = 0LL;
    }
    v14 = 0;
    v15 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            (PHKEY)&Context);
    String = v15;
    if ( v15 > 0 )
      String = (unsigned __int16)v15 | 0x80070000;
    if ( String >= 0 )
    {
      while ( 1 )
      {
        cchName[0] = 260;
        v16 = RegEnumKeyExW((HKEY)Context, v14, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        String = v16;
        if ( !v16 )
          break;
        v17 = 0;
        if ( v16 == 259 )
          goto LABEL_22;
        if ( v16 > 0 )
          String = (unsigned __int16)v16 | 0x80070000;
LABEL_23:
        if ( v17 )
        {
          String = SHRegGetStringEx((HKEY)Context, Name, L"ProfileImagePath", 2, pData, 0x104u);
          if ( String >= 0 )
          {
            v18 = (HDPA *)g_pdpaProfilePaths;
            if ( g_pdpaProfilePaths
              || ((v24 = (HDPA *)operator new(8uLL, (const struct std::nothrow_t *)&TLV::nothrow), (v18 = v24) == 0LL)
                ? (v18 = 0LL, g_pdpaProfilePaths = 0LL)
                : (*v24 = 0LL, g_pdpaProfilePaths = v24),
                  v18) )
            {
              if ( *v18 )
              {
                v19 = 0;
              }
              else
              {
                v23 = g_pfn_DPA_Create(10);
                *v18 = v23;
                v19 = v23 == 0LL ? 0x8007000E : 0;
              }
              if ( v19 >= 0 )
              {
                v20 = (unsigned __int16 *)LocalAlloc(0x40u, 0x294uLL);
                v21 = v20;
                if ( !v20 )
                  goto LABEL_33;
                if ( (int)StringCchCopyW(v20, 0x46uLL, Name) >= 0 && (int)StringCchCopyW(v21 + 70, 0x104uLL, pData) >= 0 )
                {
                  if ( DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v21) != -1 )
                    goto LABEL_33;
                  v19 = -2147024882;
                }
                if ( v19 < 0 )
                  LocalFree(v21);
LABEL_33:
                v3 = StringSid;
              }
            }
            if ( (PathComparePaths(pData, a1) & 0xA) != 0 )
            {
              if ( ConvertStringSidToSidW(Name, &Sida) )
                goto LABEL_75;
              LastError = GetLastError();
              String = LastError;
              if ( LastError > 0 )
                String = (unsigned __int16)LastError | 0x80070000;
              if ( String >= 0 )
              {
LABEL_75:
                if ( ConvertSidToStringSidW(Sida, v3) )
                {
                  String = 0;
                }
                else
                {
                  v27 = GetLastError();
                  String = v27;
                  if ( v27 > 0 )
                    String = (unsigned __int16)v27 | 0x80070000;
                }
                LocalFree(Sida);
                v6 = String >= 0;
              }
            }
          }
        }
        ++v14;
        if ( !v17 )
        {
          RegCloseKey((HKEY)Context);
          v4 = Sid;
          goto LABEL_37;
        }
      }
      v17 = 1;
LABEL_22:
      String = 0;
      goto LABEL_23;
    }
LABEL_37:
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    if ( !v6 )
    {
LABEL_74:
      if ( ConvertSidToStringSidW(v4, v3) )
      {
        return 0;
      }
      else
      {
        v28 = GetLastError();
        String = v28;
        if ( v28 > 0 )
          return (unsigned __int16)v28 | 0x80070000;
      }
    }
  }
  return (unsigned int)String;
}
