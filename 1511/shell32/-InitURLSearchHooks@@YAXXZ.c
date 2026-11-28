/*
 * XREFs of ?InitURLSearchHooks@@YAXXZ @ 0x18051060C
 * Callers:
 *     IURLQualifyWithContext @ 0x180510998 (IURLQualifyWithContext.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void InitURLSearchHooks(void)
{
  struct _DPA *v0; // rsi
  DWORD v1; // r14d
  LSTATUS v2; // r15d
  DWORD pcchValueName; // [rsp+48h] [rbp-49h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-41h] BYREF
  void *p; // [rsp+58h] [rbp-39h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-31h] BYREF
  WCHAR pszValueName[40]; // [rsp+78h] [rbp-19h] BYREF

  v0 = g_pfn_DPA_Create(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      pcchValueName = 39;
      v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
      if ( !v2
        && SHCLSIDFromString(pszValueName, &pclsid) >= 0
        && (int)SHExtCoCreateInstance(
                  (__int64)&pclsid,
                  0LL,
                  (unsigned int)(v2 + 1),
                  v2 + 2,
                  (__int64)&GUID_ac60f6a0_0fd9_11d0_99cb_00c04fd64497,
                  (__int64)&p) >= 0
        && DPA_InsertPtr(v0, 0x7FFFFFFF, p) == -1 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_18070F4F8, (signed __int64)v0, 0LL) )
    g_pfn_DPA_DestroyCallback(v0, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
}
