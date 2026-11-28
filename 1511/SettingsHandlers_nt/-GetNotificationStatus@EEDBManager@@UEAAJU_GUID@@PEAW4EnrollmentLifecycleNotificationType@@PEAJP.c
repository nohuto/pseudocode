/*
 * XREFs of ?GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJPEAK@Z @ 0x180260980
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?MapInternalToExternalError@@YAJJ@Z @ 0x180260B6C (-MapInternalToExternalError@@YAJJ@Z.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180260D48 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::GetNotificationStatus(
        EEDBManager *this,
        struct _GUID *a2,
        enum EnrollmentLifecycleNotificationType *a3,
        int *a4,
        unsigned int *a5)
{
  HKEY *v8; // rax
  signed int v9; // ebx
  LSTATUS ValueW; // eax
  bool v11; // cc
  unsigned int v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+44h] [rbp-2Ch] BYREF
  int pvData; // [rsp+48h] [rbp-28h] BYREF
  HKEY hkey[2]; // [rsp+50h] [rbp-20h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-10h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+18h] BYREF

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v14 = 0;
  v13 = 0;
  pcbData = 0;
  pvData = 11;
  hkey[0] = 0LL;
  v17 = *a2;
  v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hkey);
  v9 = EEDBManager::OpenEnrollmentKey(this, &v17, 0x20019u, (const unsigned __int16 *)&stru_1802F9350, v8);
  if ( v9 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey[0], 0LL, L"LifecycleNotificationStatus", 0x10u, 0LL, &pvData, &pcbData);
    v11 = ValueW <= 0;
    if ( ValueW
      || (pcbData = 4,
          ValueW = RegGetValueW(hkey[0], 0LL, L"LifecycleNotificationHResult", 0x10u, 0LL, &v14, &pcbData),
          v11 = ValueW <= 0,
          ValueW)
      || (pcbData = 4,
          ValueW = RegGetValueW(hkey[0], 0LL, L"LifecycleNotificationProgress", 0x10u, 0LL, &v13, &pcbData),
          v11 = ValueW <= 0,
          ValueW) )
    {
      if ( v11 )
        v9 = ValueW;
      else
        v9 = (unsigned __int16)ValueW | 0x80070000;
    }
    else
    {
      *a5 = v13;
      *a4 = MapInternalToExternalError(v14);
      *(_DWORD *)a3 = pvData;
    }
  }
  if ( hkey[0] )
    RegCloseKey(hkey[0]);
  return (unsigned int)v9;
}
