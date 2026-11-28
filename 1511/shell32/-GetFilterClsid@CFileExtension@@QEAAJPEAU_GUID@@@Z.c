/*
 * XREFs of ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x180460010
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x18046037C (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18008F5B8 (SHRegGetUSDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::GetFilterClsid(CFileExtension *this, struct _GUID *a2)
{
  HRESULT Instance; // esi
  int Value; // ebx
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp-40h] BYREF

  Instance = CoCreateInstance(
               &CLSID_FilterRegistration,
               0LL,
               1u,
               &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    if ( Value != dword_180709AE4 )
    {
      dword_18070F370 = SHRegGetUSDWORDW(
                          (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          (__int64)L"UseDefaultFilter",
                          0);
      dword_180709AE4 = Value;
    }
    memset(v8, 0, sizeof(v8));
    v8[0] = (*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
    Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD, bool, struct _GUID *, _QWORD, _QWORD, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 0LL,
                 v8,
                 0LL,
                 dword_18070F370 != 0,
                 a2,
                 0LL,
                 0LL,
                 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return (unsigned int)Instance;
}
