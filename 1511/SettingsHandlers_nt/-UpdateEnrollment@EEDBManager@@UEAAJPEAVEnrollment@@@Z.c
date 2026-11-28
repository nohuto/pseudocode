/*
 * XREFs of ?UpdateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x180261960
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
__int64 __fastcall EEDBManager::UpdateEnrollment(EEDBManager *this, struct Enrollment *a2)
{
  HKEY v4; // rbx
  int v5; // edi
  LSTATUS v6; // eax
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v11[40]; // [rsp+58h] [rbp-B0h] BYREF
  OLECHAR sz[40]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 v13[264]; // [rsp+F8h] [rbp-10h] BYREF

  v10[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *(_DWORD *)Data = 5;
  v4 = 0LL;
  hKey = 0LL;
  v10[0] = 0LL;
  v13[0] = 0;
  v11[0] = 0;
  sz[0] = 0;
  if ( StringFromGUID2((const GUID *const)((char *)a2 + 28), sz, 39) == 39 )
  {
    v5 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, (char *)v11);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(v13, 260LL, L"%s\\%s", L"Software\\Microsoft\\Enrollments", v11);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(EEDBManager *, unsigned __int16 *, __int64, HKEY *))(*(_QWORD *)this + 352LL))(
               this,
               v13,
               131078LL,
               v10);
        if ( v5 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
            &hKey,
            v10[0]);
          v5 = (*(__int64 (__fastcall **)(struct Enrollment *, BYTE *))(*(_QWORD *)a2 + 56LL))(a2, Data);
          v4 = hKey;
          if ( v5 >= 0 )
          {
            v6 = RegSetValueExW(hKey, L"EnrollmentState", 0, 4u, Data, 4u);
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
  }
  else
  {
    v5 = -2147418113;
  }
  if ( v4 )
    RegCloseKey(v4);
  return (unsigned int)v5;
}
