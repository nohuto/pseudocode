/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18008763C
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18004E2C4 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180002DB0 (PackageFamilyNameFromFullName.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18004DBC8 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x18004E888 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x18004E92C (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18004EA14 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18004ED58 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(
        const unsigned __int16 **this,
        const struct Common::COMMON_STRING *a2,
        HKEY *a3,
        int *a4)
{
  int v4; // r15d
  LSTATUS v9; // eax
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  int v12; // ebx
  int appended; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  HKEY v20; // rcx
  HKEY v21; // rbx
  HKEY v22; // rcx
  HKEY hKey; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+28h] [rbp-D8h] BYREF
  __int64 (__fastcall **v26)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-C8h]
  _QWORD *v28; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+58h] [rbp-A8h]
  _QWORD v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[72]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  hKey = 0LL;
  v32 = 0;
  v4 = 0;
  v31[0] = 0LL;
  v31[1] = 0LL;
  v27 = v31;
  v26 = (__int64 (__fastcall **)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
  v28 = v31;
  if ( (unsigned __int64)*this - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset_0(packageFamilyName, 0, 0x82uLL);
    v10 = (const WCHAR *)*((_QWORD *)a2 + 1);
    packageFamilyNameLength = 65;
    v11 = PackageFamilyNameFromFullName(v10, &packageFamilyNameLength, packageFamilyName);
    if ( v11 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x489,
              (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)v11);
      goto LABEL_38;
    }
    if ( IsCBSManifestRegisteredPackage(packageFamilyName) )
      goto LABEL_14;
    appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v26, this + 2);
    v12 = appended;
    if ( appended < 0 )
    {
      v14 = (unsigned int)appended;
      v15 = 1175LL;
      goto LABEL_31;
    }
    v16 = Common::StringBuilder::AppendChar(&v26, 92);
    v12 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 1176LL;
      goto LABEL_31;
    }
    v17 = Common::StringBuilder::AppendString((Common::StringBuilder *)&v26, (const unsigned __int16 **)a2);
    v12 = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v15 = 1177LL;
      goto LABEL_31;
    }
    v9 = Common::RegistryKey::Open(&hKey, HKEY_USERS, (PCWSTR)v27[1], 0x20019u);
  }
  else
  {
    v9 = Common::RegistryKey::OpenSubKey((HKEY *)this, *((const unsigned __int16 **)a2 + 1), 0x20019u, &hKey);
  }
  v12 = v9;
  if ( v9 != -2147024894 )
  {
LABEL_29:
    if ( v12 >= 0 )
    {
      v21 = hKey;
      hKey = 0LL;
      v22 = *a3;
      if ( *a3 != v21 )
      {
        if ( (unsigned __int64)v22 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v22);
        *a3 = v21;
      }
      *a4 = v4;
      goto LABEL_37;
    }
    v14 = (unsigned int)v12;
    v15 = 1209LL;
LABEL_31:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v14);
    goto LABEL_38;
  }
LABEL_14:
  v30 = 0;
  v29[0] = 0LL;
  v29[1] = 0LL;
  Common::StringBuffer::Clear((Common::StringBuffer *)v31);
  v18 = Common::StringBuffer::SetValueFromString(
          (Common::StringBuffer *)v29,
          L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1193LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v18);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v29);
    goto LABEL_38;
  }
  v18 = Common::StringBuilder::AppendString((Common::StringBuilder *)&v26, v29);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1194LL;
    goto LABEL_22;
  }
  v18 = Common::StringBuilder::AppendChar(&v26, 92);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1195LL;
    goto LABEL_22;
  }
  v18 = Common::StringBuilder::AppendString((Common::StringBuilder *)&v26, (const unsigned __int16 **)a2);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1196LL;
    goto LABEL_22;
  }
  v4 = 1;
  v12 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, (PCWSTR)v27[1], 0x20019u);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v29);
  if ( v12 != -2147024894 )
    goto LABEL_29;
  v20 = *a3;
  if ( *a3 )
  {
    if ( v20 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
      RegCloseKey(v20);
    *a3 = 0LL;
  }
  *a4 = 0;
LABEL_37:
  v12 = 0;
LABEL_38:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v31);
  return (unsigned int)v12;
}
