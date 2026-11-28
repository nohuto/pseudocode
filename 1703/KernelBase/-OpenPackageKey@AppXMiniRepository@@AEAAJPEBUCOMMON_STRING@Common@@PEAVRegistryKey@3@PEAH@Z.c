/*
 * XREFs of ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001BEF4
 * Callers:
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x18001C500 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x18001C838 (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x18001C8DC (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800CF008 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800CF80C (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180019B34 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18001D5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001D954 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001D9D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001DB38 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18001DB88 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180078010 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::OpenPackageKey(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        HKEY *a3,
        int *a4)
{
  int v4; // r14d
  const WCHAR *v9; // rcx
  unsigned int v10; // eax
  int inserted; // eax
  int v12; // ebx
  int appended; // eax
  int v14; // eax
  int v15; // eax
  HKEY v16; // rbx
  HKEY v17; // rcx
  const unsigned __int16 *v19; // rdx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  void **v25; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v26; // [rsp+30h] [rbp-D0h]
  __int64 *v27; // [rsp+38h] [rbp-C8h]
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+58h] [rbp-A8h]
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  int v34; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  hKey = 0LL;
  v34 = 0;
  v4 = 0;
  v32 = 0LL;
  P = 0LL;
  v26 = &v32;
  v25 = &Common::StringBufferBuilder::`vftable';
  v27 = &v32;
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v15 = Common::RegistryKey::OpenSubKey(this, a2[1], 0x20019u, (struct Common::AutoHandleHKEY *)&hKey);
  }
  else
  {
    memset_0(packageFamilyName, 0, 0x82uLL);
    v9 = a2[1];
    packageFamilyNameLength = 65;
    v10 = PackageFamilyNameFromFullName(v9, &packageFamilyNameLength, packageFamilyName);
    if ( v10 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x40E,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)v10,
              (unsigned int)hKey);
      goto LABEL_15;
    }
    if ( IsCBSManifestRegisteredPackage(packageFamilyName) )
      goto LABEL_20;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)&v25,
                 *(_DWORD *)v26,
                 *((const unsigned __int16 **)this + 3),
                 *((_DWORD *)this + 4));
    v12 = inserted;
    if ( inserted < 0 )
    {
      v21 = (unsigned int)inserted;
      v22 = 1052LL;
      goto LABEL_27;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 0x5Cu);
    v12 = appended;
    if ( appended < 0 )
    {
      v21 = (unsigned int)appended;
      v22 = 1053LL;
      goto LABEL_27;
    }
    v14 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v25, *(_DWORD *)v26, a2[1], *(_DWORD *)a2);
    v12 = v14;
    if ( v14 < 0 )
    {
      v21 = (unsigned int)v14;
      v22 = 1054LL;
      goto LABEL_27;
    }
    v15 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, (PCWSTR)v26[1], 0x20019u);
  }
  v12 = v15;
  if ( v15 != -2147024894 )
  {
LABEL_9:
    if ( v12 >= 0 )
    {
      v16 = hKey;
      hKey = 0LL;
      v17 = *a3;
      if ( *a3 != v16 )
      {
        if ( (unsigned __int64)v17 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v17);
        *a3 = v16;
      }
      *a4 = v4;
      v12 = 0;
      goto LABEL_15;
    }
    v21 = (unsigned int)v12;
    v22 = 1079LL;
LABEL_27:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v21,
      (int)hKey);
    goto LABEL_15;
  }
LABEL_20:
  v31 = 0;
  *(_QWORD *)v29 = 0LL;
  v30 = 0LL;
  Common::StringBuffer::Clear((Common::StringBuffer *)&v32);
  v20 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)v29, v19);
  v12 = v20;
  if ( v20 < 0 )
  {
    v23 = 1070LL;
  }
  else
  {
    v20 = Common::StringBuilder::InsertChars(
            (Common::StringBuilder *)&v25,
            *(_DWORD *)v26,
            (const unsigned __int16 *)v30,
            v29[0]);
    v12 = v20;
    if ( v20 < 0 )
    {
      v23 = 1071LL;
    }
    else
    {
      v20 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 0x5Cu);
      v12 = v20;
      if ( v20 < 0 )
      {
        v23 = 1072LL;
      }
      else
      {
        v20 = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v25, *(_DWORD *)v26, a2[1], *(_DWORD *)a2);
        v12 = v20;
        if ( v20 >= 0 )
        {
          v4 = 1;
          v12 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v26[1], 0x20019u);
          if ( v30 )
            Common::GlobalHeap::Free(v30);
          goto LABEL_9;
        }
        v23 = 1073LL;
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)v20,
    (int)hKey);
  if ( v30 )
    Common::GlobalHeap::Free(v30);
LABEL_15:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( P )
    Common::GlobalHeap::Free(P);
  return (unsigned int)v12;
}
