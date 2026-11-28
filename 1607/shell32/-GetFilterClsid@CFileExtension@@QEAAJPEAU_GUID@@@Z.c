/*
 * XREFs of ?GetFilterClsid@CFileExtension@@QEAAJPEAU_GUID@@@Z @ 0x18047C2C0
 * Callers:
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800A0A80 (SHRegGetUSDWORDW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFileExtension::GetFilterClsid(CFileExtension *this, struct _GUID *a2)
{
  HRESULT v4; // ebx
  int Value; // ebx
  LPVOID v7; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v8[4]; // [rsp+58h] [rbp-30h] BYREF

  v4 = CoCreateInstance(&CLSID_FilterRegistration, 0LL, 1u, &GUID_c7310722_ac80_11d1_8df3_00c04fb6ef4f, &v7);
  if ( v4 >= 0 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
    if ( Value != dword_1806BA960 )
    {
      dword_1806BC948 = SHRegGetUSDWORDW(
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"UseDefaultFilter",
                          0);
      dword_1806BA960 = Value;
    }
    memset(v8, 0, sizeof(v8));
    v8[0] = (*(__int64 (__fastcall **)(CFileExtension *))(*(_QWORD *)this + 16LL))(this);
    v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD *, _QWORD, bool, struct _GUID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           v8,
           0LL,
           dword_1806BC948 != 0,
           a2,
           0LL,
           0LL,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
