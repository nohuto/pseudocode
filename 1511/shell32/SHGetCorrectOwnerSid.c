/*
 * XREFs of SHGetCorrectOwnerSid @ 0x1800071F0
 * Callers:
 *     ?_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18042B584 (-_LookupOwnerName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x180007624 (-SHTraceSQMSetValue@@YAXPEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?DestroyCallback@?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAXP6AHPEAU_tagDPAProfilePaths@@PEAX@Z1@Z @ 0x18000768C (-DestroyCallback@-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     DPA_EnumCallback @ 0x18011B920 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_qz @ 0x1802C4AA8 (Template_qz.c)
 */

__int64 __fastcall SHGetCorrectOwnerSid(LPCWCH lpString1, PSID Sid, LPWSTR *StringSid)
{
  PSID v4; // r14
  unsigned int v6; // esi
  signed int String; // ebx
  __int64 v8; // rcx
  HDPA *v9; // rdi
  DWORD v10; // r15d
  LSTATUS v11; // eax
  LSTATUS v12; // eax
  int v13; // r14d
  unsigned __int64 v14; // rdx
  HDPA *v15; // rdi
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rdi
  HDPA v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  signed int LastError; // eax
  signed int v24; // eax
  signed int v25; // eax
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
  if ( !InitOnceExecuteOnce(&InitOnce, InitCachedProfilesPath, 0LL, &Context)
    || (PathComparePaths((LPCWCH)Context, lpString1) & 0xC) == 0 )
  {
    goto LABEL_70;
  }
  String = 0;
  AcquireSRWLockShared(&g_srwProfilePathsLock);
  v9 = (HDPA *)g_pdpaProfilePaths;
  if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    {
      Template_qz(v8, &GetCorrectOwnerSid_Lookup_Start, 1LL, lpString1);
      v9 = (HDPA *)g_pdpaProfilePaths;
    }
    pData[0] = 0;
    StringCchCopyW(v31, 0x104uLL, lpString1);
    DPA_EnumCallback(*v9, _DPAProfilePathsEnumCB, pData);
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
      Template_qz(v21, &GetCorrectOwnerSid_Lookup_Start, v6, lpString1);
  }
  ReleaseSRWLockShared(&g_srwProfilePathsLock);
  if ( !v6 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &GetCorrectOwnerSid_LookupFromRegistry_Start);
    AcquireSRWLockExclusive(&g_srwProfilePathsLock);
    if ( g_pdpaProfilePaths && *(_QWORD *)g_pdpaProfilePaths )
      CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::DestroyCallback();
    v10 = 0;
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\MICROSOFT\\WINDOWS NT\\CURRENTVERSION\\PROFILELIST",
            0,
            0x20019u,
            (PHKEY)&Context);
    String = v11;
    if ( v11 > 0 )
      String = (unsigned __int16)v11 | 0x80070000;
    if ( String >= 0 )
    {
      while ( 1 )
      {
        cchName = 260;
        v12 = RegEnumKeyExW((HKEY)Context, v10, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        String = v12;
        if ( !v12 )
          break;
        v13 = 0;
        if ( v12 == 259 )
          goto LABEL_13;
        if ( v12 > 0 )
          String = (unsigned __int16)v12 | 0x80070000;
LABEL_14:
        if ( !v13 )
          goto LABEL_24;
        String = SHRegGetStringExW(
                   (_DWORD)Context,
                   (unsigned int)Name,
                   (unsigned int)L"ProfileImagePath",
                   2,
                   (__int64)pData,
                   260);
        if ( String < 0 )
          goto LABEL_24;
        v15 = (HDPA *)g_pdpaProfilePaths;
        if ( g_pdpaProfilePaths
          || ((v15 = (HDPA *)DirectUI::HAllocAndZero((DirectUI *)8, v14)) == 0LL
            ? (v15 = 0LL, g_pdpaProfilePaths = 0LL)
            : (*v15 = 0LL, g_pdpaProfilePaths = v15),
              v15) )
        {
          if ( *v15 || (v19 = g_pfn_DPA_Create(10), (*v15 = v19) != 0LL) )
          {
            v16 = (unsigned __int16 *)LocalAlloc(0x40u, 0x294uLL);
            v17 = v16;
            if ( v16 )
            {
              if ( (int)StringCchCopyW(v16, 0x46uLL, Name) >= 0
                && (int)StringCchCopyW(v17 + 70, 0x104uLL, pData) >= 0
                && DPA_InsertPtr(*(HDPA *)g_pdpaProfilePaths, 0x7FFFFFFF, v17) == -1 )
              {
                LocalFree(v17);
              }
            }
          }
        }
        if ( !(unsigned int)PathIsEqualOrSubFolder(pData, lpString1) )
          goto LABEL_24;
        if ( !ConvertStringSidToSidW(Name, &Sida) )
        {
          LastError = GetLastError();
          String = LastError;
          if ( LastError > 0 )
            String = (unsigned __int16)LastError | 0x80070000;
          if ( String < 0 )
            goto LABEL_24;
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
            goto LABEL_40;
          }
        }
        v6 = 1;
LABEL_40:
        LocalFree(Sida);
LABEL_24:
        ++v10;
        if ( !v13 )
        {
          RegCloseKey((HKEY)Context);
          v4 = Sid;
          goto LABEL_26;
        }
      }
      v13 = 1;
LABEL_13:
      String = 0;
      goto LABEL_14;
    }
LABEL_26:
    ReleaseSRWLockExclusive(&g_srwProfilePathsLock);
    SHTraceSQMSetValue(&GetCorrectOwnerSid_LookupFromRegistry_Stop, 0x95Bu, v10);
    if ( !v6 )
    {
LABEL_70:
      if ( ConvertSidToStringSidW(v4, StringSid) )
      {
        return 0;
      }
      else
      {
        v25 = GetLastError();
        String = v25;
        if ( v25 > 0 )
          return (unsigned __int16)v25 | 0x80070000;
      }
    }
  }
  return (unsigned int)String;
}
