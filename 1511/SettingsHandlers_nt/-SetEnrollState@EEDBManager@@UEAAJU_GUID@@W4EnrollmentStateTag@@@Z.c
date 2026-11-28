/*
 * XREFs of ?SetEnrollState@EEDBManager@@UEAAJU_GUID@@W4EnrollmentStateTag@@@Z @ 0x180261160
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800CBFD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x18025F718 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::SetEnrollState(__int64 a1, const GUID *a2, int a3)
{
  HKEY v4; // rbx
  int v5; // edi
  LSTATUS v6; // eax
  BYTE Data[8]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v9; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[40]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v13[264]; // [rsp+F0h] [rbp-10h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)Data = a3;
  v4 = 0LL;
  hKey[0] = 0LL;
  v9 = 0LL;
  v13[0] = 0;
  v11[0] = 0;
  sz[0] = 0;
  if ( StringFromGUID2(a2, sz, 39) == 39 )
  {
    v5 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, (char *)v11);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(v13, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v11);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, HKEY *))(*(_QWORD *)a1 + 352LL))(
               a1,
               v13,
               131078LL,
               &v9);
        if ( v5 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            hKey,
            v9);
          v4 = hKey[0];
          v6 = RegSetValueExW(hKey[0], L"EnrollmentState", 0, 4u, Data, 4u);
          if ( v6 )
          {
            if ( v6 > 0 )
              v5 = (unsigned __int16)v6 | 0x80070000;
            else
              v5 = v6;
          }
        }
      }
    }
  }
  else
  {
    v5 = -2147418113;
  }
  if ( v4 )
    RegCloseKey(v4);
  return (unsigned int)v5;
}
