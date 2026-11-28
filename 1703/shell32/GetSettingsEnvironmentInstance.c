/*
 * XREFs of GetSettingsEnvironmentInstance @ 0x180017A00
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x18022F918 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180232F60 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x180017B24 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLi.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSettingsEnvironmentInstance(_QWORD *a1)
{
  __int64 v2; // rcx
  const char *v3; // r9
  int v4; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  HMODULE hLibModule; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  if ( (dword_1805EE088 & 1) == 0 )
  {
    SRWLock.Ptr = 0LL;
    dword_1805EE088 |= 1u;
  }
  AcquireSRWLockExclusive(&SRWLock);
  if ( qword_1805EDE50 )
    goto LABEL_11;
  if ( (dword_1805EE088 & 2) == 0 )
  {
    ::hLibModule = 0LL;
    dword_1805EE088 |= 2u;
    atexit(GetSettingsEnvironmentInstance_::_6_::_dynamic_atexit_destructor_for__settingsEnvironmentDll__);
  }
  if ( !::hLibModule )
  {
    hLibModule = LoadLibraryExW(L"SettingsEnvironment.Desktop.dll", 0LL, 0x800u);
    if ( !hLibModule )
    {
      v7 = 1558LL;
LABEL_15:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v7,
                    (unsigned int)"shell\\shell32\\pcsettingsfolder.cpp",
                    v3);
      ReleaseSRWLockExclusive(&SRWLock);
      return LastError;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>>::swap(
      v2,
      &hLibModule);
    if ( hLibModule )
      FreeLibrary(hLibModule);
  }
  qword_1805EDE50 = (__int64)GetProcAddress(::hLibModule, "GetDesktopSettingsEnvironment");
  if ( !qword_1805EDE50 )
  {
    v7 = 1564LL;
    goto LABEL_15;
  }
LABEL_11:
  ReleaseSRWLockExclusive(&SRWLock);
  v4 = ((__int64 (__fastcall *)(_QWORD *))qword_1805EDE50)(a1);
  LastError = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x620,
    (unsigned int)"shell\\shell32\\pcsettingsfolder.cpp",
    (const char *)(unsigned int)v4,
    (int)hLibModule);
  return LastError;
}
