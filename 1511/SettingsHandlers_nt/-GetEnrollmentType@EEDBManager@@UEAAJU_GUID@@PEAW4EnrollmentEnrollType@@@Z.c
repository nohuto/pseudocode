/*
 * XREFs of ?GetEnrollmentType@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentEnrollType@@@Z @ 0x1802602B0
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180260D48 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::GetEnrollmentType(EEDBManager *this, struct _GUID *a2, enum EnrollmentEnrollType *a3)
{
  HKEY *v5; // rax
  signed int v6; // ebx
  LSTATUS ValueW; // eax
  struct _GUID v9; // [rsp+50h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+80h] [rbp+18h] BYREF

  hkey = 0LL;
  pcbData = 4;
  *(_DWORD *)a3 = 19;
  v9 = *a2;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v6 = EEDBManager::OpenEnrollmentKey(this, &v9, 0x20019u, 0LL, v5);
  if ( v6 >= 0 )
  {
    ValueW = RegGetValueW(hkey, 0LL, L"EnrollmentType", 0x10u, 0LL, a3, &pcbData);
    v6 = ValueW;
    if ( ValueW )
    {
      if ( ValueW > 0 )
        v6 = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      v6 = 0;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v6;
}
