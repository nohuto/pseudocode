/*
 * XREFs of GetPackageFamilyNameFromProgId @ 0x1800C9B60
 * Callers:
 *     <none>
 * Callees:
 *     PackageFamilyNameFromFullName @ 0x180019AC0 (PackageFamilyNameFromFullName.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001D248 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     AppendStrings @ 0x18001D728 (AppendStrings.c)
 *     ??_GStringBuffer@Common@@QEAAPEAXI@Z @ 0x18001DAFC (--_GStringBuffer@Common@@QEAAPEAXI@Z.c)
 *     ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x18001DDAC (--4-$AutoPtr@VStringBuffer@Common@@$1--$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180020F30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C9AE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetPackageFamilyNameFromProgId(unsigned __int16 *a1, UINT32 *a2, WCHAR *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rdx
  __int64 v9; // rbx
  signed int v10; // edi
  int appended; // eax
  int v12; // eax
  __int64 v13; // rdx
  LSTATUS v14; // eax
  LONG v15; // eax
  DWORD cchValueName[2]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  void *v19; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( !a1 )
  {
    v6 = -2147467261;
    v7 = 512LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !*a1 )
  {
    v7 = 513LL;
LABEL_35:
    v6 = -2147024809;
    goto LABEL_36;
  }
  if ( !a2 || !*a2 )
  {
    v7 = 514LL;
    goto LABEL_35;
  }
  if ( !a3 )
  {
    v7 = 515LL;
    goto LABEL_35;
  }
  *(_QWORD *)cchValueName = 0LL;
  v19 = 0LL;
  Common::GlobalHeap::Alloc(0x18uLL, &v19);
  v8 = v19;
  if ( v19 )
  {
    *(_QWORD *)v19 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    *((_DWORD *)v8 + 4) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
    (__int64)cchValueName,
    v8);
  v9 = *(_QWORD *)cchValueName;
  if ( *(_QWORD *)cchValueName )
  {
    appended = AppendStrings(
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\PackageRepos"
                  "itory\\Extensions",
                 L"ProgIDs",
                 a1,
                 (__int64 *)cchValueName);
    v10 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x208,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)appended);
      goto LABEL_31;
    }
    hKey = 0LL;
    v12 = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, *(PCWSTR *)(v9 + 8));
    v10 = v12;
    if ( v12 > 0 )
      v10 = (unsigned __int16)v12 | 0x80070000;
    if ( v10 >= 0 )
    {
      memset_0(ValueName, 0, sizeof(ValueName));
      cchValueName[0] = 128;
      v14 = RegEnumValueW(hKey, 0, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
      v10 = v14;
      if ( v14 > 0 )
        v10 = (unsigned __int16)v14 | 0x80070000;
      if ( v10 >= 0 )
      {
        v15 = PackageFamilyNameFromFullName(ValueName, a2, a3);
        v10 = v15;
        if ( v15 > 0 )
          v10 = (unsigned __int16)v15 | 0x80070000;
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x211,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v10);
        goto LABEL_29;
      }
      v13 = 528LL;
    }
    else
    {
      v13 = 524LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v10);
LABEL_29:
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_31;
  }
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x207,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)0x8007000ELL);
LABEL_31:
  if ( v9 )
    Common::StringBuffer::`scalar deleting destructor'((_QWORD *)v9, 1);
  return (unsigned int)v10;
}
