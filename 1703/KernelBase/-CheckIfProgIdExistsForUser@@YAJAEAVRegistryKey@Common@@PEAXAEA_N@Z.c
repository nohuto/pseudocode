/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001CACC
 * Callers:
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x18001EB10 (ExtensionProgIdExists.c)
 * Callees:
 *     GetEffectivePackageStatusForUserSid @ 0x1800128A0 (GetEffectivePackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x180014840 (GetPackageStatus.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18001D6C8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001DAFC (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CheckIfProgIdExistsForUser(HKEY *a1, void *a2, bool *a3)
{
  unsigned int v3; // edi
  int v7; // eax
  signed int v8; // esi
  HKEY v9; // rdx
  PCWSTR *v10; // rbx
  int appended; // eax
  WCHAR *v12; // rcx
  HKEY v14; // rcx
  unsigned int PackageStatus; // eax
  DWORD v16; // ebx
  int v17; // eax
  HKEY v18; // rcx
  bool v19; // sf
  __int64 v20; // rdx
  HKEY v21; // rcx
  unsigned int v22; // eax
  int lpReserved; // [rsp+20h] [rbp-E0h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-E0h]
  unsigned int lpReservedb; // [rsp+20h] [rbp-E0h]
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY v27; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+68h] [rbp-98h]
  WCHAR ValueName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = 0;
  v27 = 0LL;
  if ( !a2 )
  {
    if ( (unsigned int)Common::RegistryKey::Open(
                         (Common::RegistryKey *)&v27,
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Pack"
                          "ageRepository\\Packages",
                         0x20119u)
       + 2147024894 <= 1 )
      goto LABEL_29;
    goto LABEL_21;
  }
  v31 = 0;
  v29 = 0LL;
  P = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x72,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v7,
      lpReserved);
LABEL_13:
    if ( P )
      Common::GlobalHeap::Free(P);
    goto LABEL_15;
  }
  *(_QWORD *)cchValueName = 0LL;
  hKey = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, (void **)&hKey);
  v9 = hKey;
  if ( hKey )
  {
    *(_QWORD *)hKey = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *((_DWORD *)v9 + 4) = 0;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(cchValueName);
  v10 = *(PCWSTR **)cchValueName;
  if ( !*(_QWORD *)cchValueName )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x76,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x8007000ELL,
      lpReserved);
    goto LABEL_9;
  }
  appended = AppendStrings(
               (unsigned __int16 *)P,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
               0LL);
  v8 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)appended,
      lpReserved);
LABEL_9:
    if ( v10 )
    {
      v12 = (WCHAR *)v10[1];
      if ( v12 )
        Common::GlobalHeap::Free(v12);
      Common::GlobalHeap::Free(v10);
    }
    goto LABEL_13;
  }
  if ( (unsigned int)Common::RegistryKey::Open((Common::RegistryKey *)&v27, HKEY_USERS, v10[1], 0x20119u) + 2147024894 <= 1 )
  {
    *a3 = 0;
    v8 = 0;
    goto LABEL_9;
  }
  Common::StringBuffer::`scalar deleting destructor'(v10, 1u);
  if ( P )
    Common::GlobalHeap::Free(P);
LABEL_21:
  memset_0(ValueName, 0, sizeof(ValueName));
  v14 = *a1;
  cchValueName[0] = 128;
  PackageStatus = RegEnumValueW(v14, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
  v16 = 1;
  if ( PackageStatus == 259 )
    goto LABEL_29;
  if ( PackageStatus )
  {
    v20 = 137LL;
LABEL_52:
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v20,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
           (const char *)PackageStatus,
           lpReserveda);
LABEL_15:
    v3 = v8;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v17 = RegOpenKeyExInternalW(v27, ValueName, (__int64)&hKey, 0LL);
    v8 = v17;
    if ( !v17 )
    {
      v18 = hKey;
      *a3 = 1;
      RegCloseKey(v18);
      goto LABEL_25;
    }
    if ( (unsigned int)(v17 - 2) <= 1 )
    {
      *a3 = 0;
      v8 = 0;
    }
    else
    {
      v19 = v17 < 0;
      if ( v17 <= 0 )
        goto LABEL_34;
      v8 = (unsigned __int16)v17 | 0x80070000;
    }
    v19 = v8 < 0;
LABEL_34:
    if ( v19 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x8D,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v8,
        lpReserveda);
      goto LABEL_15;
    }
LABEL_25:
    if ( *a3 )
      break;
    v21 = *a1;
    cchValueName[0] = 128;
    v22 = RegEnumValueW(v21, v16++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v22 != 259 && v22 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xA9,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             (const char *)v22,
             lpReservedb);
      goto LABEL_16;
    }
    if ( v22 )
      goto LABEL_29;
  }
  cchValueName[0] = 0;
  if ( !a2 )
  {
    PackageStatus = GetPackageStatus(ValueName, cchValueName);
    if ( !PackageStatus )
      goto LABEL_28;
    v20 = 148LL;
    goto LABEL_52;
  }
  PackageStatus = GetEffectivePackageStatusForUserSid((__int64)a2, (__int64)ValueName, (int *)cchValueName);
  if ( PackageStatus )
  {
    v20 = 153LL;
    goto LABEL_52;
  }
LABEL_28:
  if ( (cchValueName[0] & 0xFFFFF7FF) == 0 )
    goto LABEL_16;
LABEL_29:
  *a3 = 0;
LABEL_16:
  if ( (unsigned __int64)v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v27);
  return v3;
}
