/*
 * XREFs of ?PersistTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800069E0
 * Callers:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800067C8 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@3@PEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800B7C4C (-CreateRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$HandleT@URegistryKeyTraits@@@Wrappe.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800B84A4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsManager::PersistTelemetryFeatures(_RTL_CRITICAL_SECTION *this)
{
  int RegistryKey; // eax
  unsigned int v3; // ebx
  unsigned __int32 v4; // eax
  const BYTE **OwningThread; // rdi
  const BYTE *i; // rbx
  wil *v7; // rcx
  __int64 result; // rax
  unsigned int v9; // ebx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  int lpData; // [rsp+20h] [rbp-48h]
  unsigned int lpDataa; // [rsp+20h] [rbp-48h]
  unsigned int lpDatab; // [rsp+20h] [rbp-48h]
  const unsigned int *v16; // [rsp+38h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-28h]
  _RTL_CRITICAL_SECTION *v18; // [rsp+48h] [rbp-20h] BYREF
  char v19; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+78h] [rbp+10h]

  try
  {
    v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    RegistryKey = Microsoft::Diagnostics::Utils::CreateRegistryKey((void *)L"%DiagtrackRegistryRoot%\\TelemetryNamespaces");
    v3 = RegistryKey;
    if ( RegistryKey < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x56F,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)RegistryKey,
        lpDataa);
      v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
      result = v3;
    }
    else
    {
      v4 = RegDeleteTreeW(hKey, 0LL);
      if ( v4 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x571,
               (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
               (const char *)v4,
               lpDataa);
        v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
        result = v9;
      }
      else
      {
        v18 = this + 5;
        EnterCriticalSection(this + 5);
        v19 = 1;
        OwningThread = (const BYTE **)this[1].OwningThread;
        for ( i = *OwningThread; ; i = *(const BYTE **)i )
        {
          if ( i == (const BYTE *)OwningThread )
          {
            utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v18);
            v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
            Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
            return 0LL;
          }
          v10 = *((_QWORD *)i + 5) < 8uLL ? (const WCHAR *)(i + 16) : (const WCHAR *)*((_QWORD *)i + 2);
          v11 = RegSetValueExW(hKey, v10, 0, 0xBu, i + 48, 8u);
          if ( v11 )
            break;
        }
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x57B,
                (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
                (const char *)v11,
                lpDatab);
        utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v18);
        v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
        result = v12;
      }
    }
  }
  catch ( ... )
  {
    v21 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x580,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
      (const char *)v21,
      lpData);
    return v21;
  }
  return result;
}
