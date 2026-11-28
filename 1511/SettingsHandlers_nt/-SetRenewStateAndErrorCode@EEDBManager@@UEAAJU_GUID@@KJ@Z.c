/*
 * XREFs of ?SetRenewStateAndErrorCode@EEDBManager@@UEAAJU_GUID@@KJ@Z @ 0x180261860
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180260D48 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::SetRenewStateAndErrorCode(EEDBManager *this, struct _GUID *a2, int a3, int a4)
{
  HKEY *v5; // rax
  int v6; // ebx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  struct _GUID v10; // [rsp+40h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF
  int Data; // [rsp+70h] [rbp+18h] BYREF
  int lpData; // [rsp+78h] [rbp+20h] BYREF

  lpData = a4;
  Data = a3;
  hKey = 0LL;
  v10 = *a2;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v6 = EEDBManager::OpenEnrollmentKey(this, &v10, 131103, 0LL, v5);
  if ( v6 >= 0 )
  {
    v7 = RegSetValueExW(hKey, L"RenewStatus", 0, 4u, (const BYTE *)&Data, 4u);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
    {
      v8 = RegSetValueExW(hKey, L"RenewErrorCode", 0, 4u, (const BYTE *)&lpData, 4u);
      v6 = v8;
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v6;
}
