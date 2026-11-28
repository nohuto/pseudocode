/*
 * XREFs of ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x18025EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@PEAPEAUHKEY__@@@Z @ 0x18025F474 (-CreateEnrollmentCommon@EEDBManager@@AEAAJU_GUID@@W4EnrollmentStateTag@@W4EnrollmentEnrollType@@.c)
 *     WriteStringToRegistry @ 0x180261B14 (WriteStringToRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::CreateEnrollment(__int64 a1, __int64 a2, unsigned __int16 **a3, unsigned int a4)
{
  signed int v8; // ebx
  __int64 v9; // rax
  unsigned __int16 *v10; // r8
  LSTATUS v11; // eax
  BYTE Data[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+28h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v16);
  if ( v8 >= 0 )
  {
    if ( a4 != 6 || a3[5] )
    {
      v15 = *(_OWORD *)(a2 + 28);
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
      v8 = EEDBManager::CreateEnrollmentCommon(a1, &v15, v16, a4, v9);
      if ( v8 >= 0 )
      {
        v8 = WriteStringToRegistry(hKey[0], L"UPN", a3[1]);
        if ( v8 >= 0 )
        {
          v8 = WriteStringToRegistry(hKey[0], L"DiscoveryServiceFullURL", a3[2]);
          if ( v8 >= 0 )
          {
            v8 = WriteStringToRegistry(hKey[0], L"PartnerOpaqueID", *a3);
            if ( v8 >= 0 )
            {
              v8 = WriteStringToRegistry(hKey[0], L"AADResourceID", a3[5]);
              if ( v8 >= 0 )
              {
                v10 = a3[6];
                if ( !v10 || (v8 = WriteStringToRegistry(hKey[0], L"SID", v10), v8 >= 0) )
                {
                  *(_DWORD *)Data = 1;
                  v11 = RegSetValueExW(hKey[0], L"IsFederated", 0, 4u, Data, 4u);
                  if ( v11 )
                  {
                    if ( v11 > 0 )
                      v8 = (unsigned __int16)v11 | 0x80070000;
                    else
                      v8 = v11;
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v8 = -2147024809;
    }
  }
  if ( hKey[0] )
    RegCloseKey(hKey[0]);
  return (unsigned int)v8;
}
