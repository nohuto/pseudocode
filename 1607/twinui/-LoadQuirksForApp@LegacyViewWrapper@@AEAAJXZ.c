/*
 * XREFs of ?LoadQuirksForApp@LegacyViewWrapper@@AEAAJXZ @ 0x1800CB274
 * Callers:
 *     ?RuntimeClassInitialize@LegacyViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1W4ViewLifetimePolicy@1@PEAVViewEventDispatcher@@@Z @ 0x1800CB398 (-RuntimeClassInitialize@LegacyViewWrapper@@QEAAJIPEAUIUnknown@@PEBG1W4ViewLifetimePolicy@1@PEAVV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180151F34 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall LegacyViewWrapper::LoadQuirksForApp(LegacyViewWrapper *this)
{
  HSTRING v2; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int32 PackagesByPackageFamily; // eax
  PCWSTR v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  UINT32 *bufferLength; // [rsp+20h] [rbp-E0h]
  UINT32 count; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  PWSTR packageFullNames; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR buffer[128]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  packageFullNames = 0LL;
  v2 = (HSTRING)*((_QWORD *)this + 16);
  v14 = 128;
  count = 1;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v2, 0LL);
  v5 = ParseAppUserModelId(StringRawBuffer, (unsigned __int16 *)packageFamilyName, v4, 0LL, 0LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 49LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\ntuserviewwrapper.cpp",
      (const char *)v10,
      (int)bufferLength);
    return v6;
  }
  PackagesByPackageFamily = FindPackagesByPackageFamily(
                              packageFamilyName,
                              0x10u,
                              &count,
                              &packageFullNames,
                              &v14,
                              buffer,
                              0LL);
  if ( PackagesByPackageFamily )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x3A,
             (unsigned int)"shell\\twinui\\viewmanagerinterop\\lib\\ntuserviewwrapper.cpp",
             (const char *)PackagesByPackageFamily,
             (unsigned int)bufferLength);
  if ( count != 1 )
  {
    v6 = -2147221165;
    v11 = 59LL;
    v10 = 2147746131LL;
    goto LABEL_10;
  }
  v8 = WindowsGetStringRawBuffer(*((HSTRING *)this + 16), 0LL);
  if ( (int)QuirkIsEnabledForPackage(packageFullNames, v8, 851969LL, &v15, bufferLength) >= 0 )
  {
    if ( v15 )
      *((_BYTE *)this + 428) = 1;
  }
  return 0LL;
}
