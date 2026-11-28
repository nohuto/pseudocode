/*
 * XREFs of ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180232284
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x180237A10 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x18022DE80 (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z @ 0x180235050 (-_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x180238B8C (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 *     ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180238C84 (-_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::_FillExtensionDPA(CCDBurn *this, struct _PSP **a2, __int64 a3, unsigned int *a4)
{
  HDPA v7; // rax
  unsigned int v8; // esi
  __int64 v9; // r9
  DWORD v10; // r15d
  DWORD i; // edx
  __int64 v12; // r9
  int v13; // edx
  const struct _GUID *v14; // r8
  struct IWizardExtension *v16; // [rsp+30h] [rbp-79h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-71h] BYREF
  DWORD pcchName[4]; // [rsp+40h] [rbp-69h] BYREF
  WCHAR pszName[56]; // [rsp+50h] [rbp-59h] BYREF

  v7 = g_pfn_DPA_Create(4);
  v8 = 0;
  *((_QWORD *)this + 99) = v7;
  if ( v7 )
  {
    *a4 = 0;
    if ( (unsigned int)CCDBurn::_IsDefaultRecorder((LPCWCH)this + 66) )
    {
      if ( (int)CCDBurn::_TryCLSID(&CLSID_BurnAudioCDExtension) >= 0 )
      {
        CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v16, a2, v9, a4);
        ((void (__fastcall *)(struct IWizardExtension *))v16->lpVtbl->Release)(v16);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey)
        || !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
              0,
              0x20019u,
              &hkey) )
      {
        v10 = 0;
        for ( i = 0; ; i = v10 )
        {
          pcchName[0] = 50;
          if ( SHEnumKeyExW(hkey, i, pszName, pcchName) )
            break;
          if ( (int)CCDBurn::_TryKey(pszName, v13, v14, (void **)&v16) >= 0 )
          {
            CCDBurn::_AddExtensionToDPA((HDPA *)this, (IUnknown *)v16, a2, v12, a4);
            ((void (__fastcall *)(struct IWizardExtension *))v16->lpVtbl->Release)(v16);
          }
          ++v10;
        }
        RegCloseKey(hkey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
