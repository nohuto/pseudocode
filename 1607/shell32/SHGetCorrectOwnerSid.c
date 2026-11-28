/*
 * XREFs of SHGetCorrectOwnerSid @ 0x180079F70
 * Callers:
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180441C88 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x18001A6A0 (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     PathIsEqualOrSubFolder @ 0x18007A390 (PathIsEqualOrSubFolder.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qz @ 0x180310268 (Template_qz.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(unsigned __int16 *a1, PSID Sid, LPWSTR *StringSid)
{
  PSID v4; // r14
  unsigned int v6; // esi
  int String; // ebx
  __int64 v9; // rcx
  HDPA *v10; // rdi
  __int64 v11; // rcx
  DWORD v12; // r15d
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  int v15; // r14d
  HDPA *v16; // rdi
  unsigned __int16 *v17; // rax
  unsigned __int16 *v18; // rdi
  HDPA v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  signed int v23; // eax
  signed int v24; // eax
  signed int LastError; // eax
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  PSID Sida; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 pData[70]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v31[266]; // [rsp+ECh] [rbp-14h] BYREF
  WCHAR Name[264]; // [rsp+300h] [rbp+200h] BYREF

  *StringSid = 0LL;
  Context = 0LL;
  v4 = Sid;
  v6 = 0;
  if ( !InitOnceExecuteOnce(&stru_1806BD960, InitCachedProfilesPath, 0LL, &Context)
    || (PathComparePaths((LPCWCH)Context, a1) & 0xC) == 0 )
  {
LABEL_3:
    if ( ConvertSidToStringSidW(v4, StringSid) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      String = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
    return (unsigned int)String;
  }
  String = 0;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v10 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      Template_qz(v9, &GetCorrectOwnerSid_Lookup_Start, 1LL, a1);
      v10 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(v31, 0x104uLL, a1);
    DPA_EnumCallback(*v10, (PFNDAENUMCALLBACK)_DPAProfilePathsEnumCB, pData);
    if ( pData[0] )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( pData[v22] );
      if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v21, v20, pData) >= 0 )
        v6 = 1;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      Template_qz(v21, &GetCorrectOwnerSid_Lookup_Start, v6, a1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v6 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(v11, &GetCorrectOwnerSid_LookupFromRegistry_Start);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback();
    v12 = 0;
    v13 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            (PHKEY)&Context);
    String = v13;
    if ( v13 > 0 )
      String = (unsigned __int16)v13 | 0x80070000;
    if ( String < 0 )
    {
LABEL_29:
      ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
      if ( v6 )
        return (unsigned int)String;
      goto LABEL_3;
    }
    while ( 1 )
    {
      cchName = 260;
      v14 = RegEnumKeyExW((HKEY)Context, v12, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      String = v14;
      if ( !v14 )
        break;
      v15 = 0;
      if ( v14 == 259 )
        goto LABEL_16;
      if ( v14 > 0 )
        String = (unsigned __int16)v14 | 0x80070000;
LABEL_17:
      if ( !v15 )
        goto LABEL_27;
      String = SHRegGetStringEx((HKEY)Context, Name, L"ProfileImagePath", 2u, pData, 0x104u);
      if ( String < 0 )
        goto LABEL_27;
      v16 = (HDPA *)g_pdpaProfilePaths;
      if ( g_pdpaProfilePaths
        || ((v16 = (HDPA *)operator new(8uLL, (const struct std::nothrow_t *)&TLV::nothrow)) == 0LL
          ? (v16 = 0LL, g_pdpaProfilePaths = 0LL)
          : (*v16 = 0LL, g_pdpaProfilePaths = v16),
            v16) )
      {
        if ( *v16 || (v19 = g_pfn_DPA_Create(10), (*v16 = v19) != 0LL) )
        {
          v17 = (unsigned __int16 *)LocalAlloc(0x40u, 0x294uLL);
          v18 = v17;
          if ( v17 )
          {
            if ( (int)StringCchCopyW(v17, 0x46uLL, Name) >= 0
              && (int)StringCchCopyW(v18 + 70, 0x104uLL, pData) >= 0
              && DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v18) == -1 )
            {
              LocalFree(v18);
            }
          }
        }
      }
      if ( !(unsigned int)PathIsEqualOrSubFolder(pData, a1) )
        goto LABEL_27;
      if ( !ConvertStringSidToSidW(Name, &Sida) )
      {
        v23 = GetLastError();
        String = v23;
        if ( v23 > 0 )
          String = (unsigned __int16)v23 | 0x80070000;
        if ( String < 0 )
          goto LABEL_27;
      }
      if ( ConvertSidToStringSidW(Sida, StringSid) )
      {
        String = 0;
      }
      else
      {
        v24 = GetLastError();
        String = v24;
        if ( v24 > 0 )
          String = (unsigned __int16)v24 | 0x80070000;
        if ( String < 0 )
        {
          v6 = 0;
          goto LABEL_43;
        }
      }
      v6 = 1;
LABEL_43:
      LocalFree(Sida);
LABEL_27:
      ++v12;
      if ( !v15 )
      {
        RegCloseKey((HKEY)Context);
        v4 = Sid;
        goto LABEL_29;
      }
    }
    v15 = 1;
LABEL_16:
    String = 0;
    goto LABEL_17;
  }
  return (unsigned int)String;
}
