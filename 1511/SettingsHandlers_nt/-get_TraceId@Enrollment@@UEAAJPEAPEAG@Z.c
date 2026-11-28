/*
 * XREFs of ?get_TraceId@Enrollment@@UEAAJPEAPEAG@Z @ 0x180263250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegistryAllocAndGetString @ 0x180261094 (RegistryAllocAndGetString.c)
 */

__int64 __fastcall Enrollment::get_TraceId(Enrollment *this, BSTR *a2)
{
  int String; // ebx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  HKEY *phkResult; // rax
  SIZE_T v8; // rdx
  HANDLE ProcessHeap; // rax
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  OLECHAR *psz; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR SubKey; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v14[526]; // [rsp+4Ah] [rbp-BEh] BYREF

  SubKey = 0;
  memset_0(v14, 0, 0x206uLL);
  hKey = 0LL;
  psz = 0LL;
  String = StringCchCopyW((char *)&SubKey, 260LL, (char *)L"Software\\Microsoft\\Enrollments\\");
  if ( String >= 0 )
  {
    String = StringCchCatW((unsigned __int16 *)&SubKey, 260LL, (size_t *)&stru_1802F9350);
    if ( String >= 0 )
    {
      String = StringCchCatW((unsigned __int16 *)&SubKey, 260LL, (size_t *)L"\\");
      if ( String >= 0 )
      {
        v5 = (unsigned __int64)this + 150;
        v6 = -1LL;
        do
          ++v6;
        while ( *(_WORD *)(v5 + 2 * v6) );
        String = StringCchCatW((unsigned __int16 *)&SubKey, 260LL, (size_t *)(v5 & -(__int64)(v6 != 0)));
        if ( String >= 0 )
        {
          phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
          String = RegOpenKeyExW(HKEY_LOCAL_MACHINE, &SubKey, 0, 1u, phkResult);
          if ( String >= 0 )
          {
            String = RegistryAllocAndGetString(hKey, v8, (BYTE **)&psz);
            if ( String >= 0 )
            {
              *a2 = SysAllocString(psz);
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, psz);
            }
          }
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)String;
}
