/*
 * XREFs of ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x180056A40
 * Callers:
 *     GetExtensionProgIds @ 0x180056E30 (GetExtensionProgIds.c)
 *     ExtensionProgIdExists @ 0x180058340 (ExtensionProgIdExists.c)
 * Callees:
 *     RegEnumValueW @ 0x18003D6F0 (RegEnumValueW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     AppendStrings @ 0x18004D108 (AppendStrings.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18004E944 (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??1AutoHandleHKEY@Common@@QEAA@XZ @ 0x18004ED3C (--1AutoHandleHKEY@Common@@QEAA@XZ.c)
 *     ??0AutoHandleHKEY@Common@@QEAA@XZ @ 0x18004ED50 (--0AutoHandleHKEY@Common@@QEAA@XZ.c)
 *     GetPackageStatus @ 0x180052D40 (GetPackageStatus.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180054110 (GetEffectivePackageStatusForUserSid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180057188 (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall CheckIfProgIdExistsForUser(struct Common::RegistryKey *a1, void *a2, bool *a3)
{
  unsigned int v3; // edi
  int v6; // eax
  unsigned __int16 *v7; // r12
  int v8; // esi
  __int64 v9; // rdx
  PCWSTR *v10; // rbx
  int appended; // eax
  HKEY *v12; // r12
  HKEY v13; // rcx
  unsigned int EffectivePackageStatusForUserSid; // eax
  DWORD v15; // ebx
  __int64 v16; // rdx
  LSTATUS v17; // eax
  HKEY v18; // rcx
  unsigned int v19; // eax
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  PVOID v22; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  struct Common::RegistryKey *v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  WCHAR ValueName[128]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v3 = 0;
  v24 = a1;
  hKey = 0LL;
  if ( a2 )
  {
    v27 = 0;
    v25 = 0LL;
    P = 0LL;
    v6 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)&v25);
    v7 = (unsigned __int16 *)P;
    v8 = v6;
    if ( v6 >= 0 )
    {
      v22 = 0LL;
      *(_QWORD *)cchValueName = 0LL;
      Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x18, (void **)cchValueName);
      v9 = *(_QWORD *)cchValueName;
      if ( *(_QWORD *)cchValueName )
      {
        **(_QWORD **)cchValueName = 0LL;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_DWORD *)(v9 + 16) = 0;
      }
      else
      {
        v9 = 0LL;
      }
      Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        &v22,
        v9);
      v10 = (PCWSTR *)v22;
      if ( v22 )
      {
        appended = AppendStrings(
                     v7,
                     L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
                     0LL,
                     (__int64 *)&v22);
        v8 = appended;
        if ( appended >= 0 )
        {
          if ( (unsigned int)(Common::RegistryKey::Open(&hKey, HKEY_USERS, v10[1], 0x20119u) + 2147024894) > 1 )
          {
            Common::StringBuffer::`scalar deleting destructor'(v10, 1);
            if ( v7 )
              Common::GlobalHeap::Free(v7);
            goto LABEL_16;
          }
          *a3 = 0;
          v8 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x77,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)appended);
        }
      }
      else
      {
        v8 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)0x8007000ELL);
      }
      if ( v10 )
        Common::StringBuffer::`scalar deleting destructor'(v10, 1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x72,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v6);
    }
    if ( v7 )
      Common::GlobalHeap::Free(v7);
LABEL_47:
    v3 = v8;
    goto LABEL_48;
  }
  if ( (unsigned int)(Common::RegistryKey::Open(
                        &hKey,
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Packa"
                         "geRepository\\Packages",
                        0x20119u)
                    + 2147024894) <= 1 )
    goto LABEL_40;
LABEL_16:
  memset_0(ValueName, 0, sizeof(ValueName));
  v12 = (HKEY *)v24;
  v13 = *(HKEY *)v24;
  cchValueName[0] = 128;
  EffectivePackageStatusForUserSid = RegEnumValueW(v13, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
  v15 = 1;
  if ( EffectivePackageStatusForUserSid == 259 )
  {
LABEL_40:
    *a3 = 0;
    goto LABEL_48;
  }
  if ( EffectivePackageStatusForUserSid )
  {
    v16 = 137LL;
LABEL_38:
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v16,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
           (const char *)EffectivePackageStatusForUserSid);
    goto LABEL_47;
  }
  while ( 1 )
  {
    Common::AutoHandleHKEY::AutoHandleHKEY((Common::AutoHandleHKEY *)&v22);
    v17 = RegOpenKeyExInternalW(hKey, ValueName, 0, 0x20019u, &v22, 0LL);
    v8 = v17;
    if ( v17 )
    {
      if ( (unsigned int)(v17 - 2) <= 1 )
      {
        *a3 = 0;
        Common::AutoHandleHKEY::~AutoHandleHKEY((HKEY *)&v22);
        v8 = 0;
      }
      else
      {
        if ( v17 > 0 )
          v8 = (unsigned __int16)v17 | 0x80070000;
        Common::AutoHandleHKEY::~AutoHandleHKEY((HKEY *)&v22);
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x8D,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
          (const char *)(unsigned int)v8);
        goto LABEL_47;
      }
    }
    else
    {
      *a3 = 1;
      Common::AutoHandleHKEY::~AutoHandleHKEY((HKEY *)&v22);
    }
    if ( *a3 )
      break;
    v18 = *v12;
    cchValueName[0] = 128;
    v19 = RegEnumValueW(v18, v15++, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v19 != 259 && v19 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xA9,
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
             (const char *)v19);
      goto LABEL_48;
    }
    if ( v19 )
      goto LABEL_40;
  }
  cchValueName[0] = 0;
  if ( a2 )
  {
    EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(
                                         (ARI::Internal *)a2,
                                         (char *)ValueName,
                                         (int *)cchValueName);
    if ( EffectivePackageStatusForUserSid )
    {
      v16 = 153LL;
      goto LABEL_38;
    }
  }
  else
  {
    EffectivePackageStatusForUserSid = GetPackageStatus((char *)ValueName, cchValueName);
    if ( EffectivePackageStatusForUserSid )
    {
      v16 = 148LL;
      goto LABEL_38;
    }
  }
  if ( (cchValueName[0] & 0xFFFFF7FF) != 0 )
    goto LABEL_40;
LABEL_48:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return v3;
}
