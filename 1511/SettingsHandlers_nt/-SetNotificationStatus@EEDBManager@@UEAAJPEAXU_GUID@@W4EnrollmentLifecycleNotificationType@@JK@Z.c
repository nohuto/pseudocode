/*
 * XREFs of ?SetNotificationStatus@EEDBManager@@UEAAJPEAXU_GUID@@W4EnrollmentLifecycleNotificationType@@JK@Z @ 0x180261650
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180260D48 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 EEDBManager::SetNotificationStatus(EEDBManager *a1, void *a2, struct _GUID *a3, int a4, ...)
{
  HKEY *v6; // rax
  int v7; // ebx
  LSTATUS v8; // eax
  bool v9; // cc
  struct _GUID v11; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF
  int Data; // [rsp+88h] [rbp+38h] BYREF
  __int64 lpData; // [rsp+90h] [rbp+40h] BYREF
  va_list va; // [rsp+90h] [rbp+40h]
  va_list va1; // [rsp+98h] [rbp+48h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  lpData = va_arg(va1, _QWORD);
  Data = a4;
  hKey = 0LL;
  v11 = *a3;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v7 = EEDBManager::OpenEnrollmentKey(a1, &v11, 131103, (const unsigned __int16 *)&stru_1802F9350, v6);
  if ( v7 >= 0 )
  {
    v8 = RegSetValueExW(hKey, L"LifecycleNotificationStatus", 0, 4u, (const BYTE *)&Data, 4u);
    v9 = v8 <= 0;
    if ( v8
      || (v8 = RegSetValueExW(hKey, L"LifecycleNotificationHResult", 0, 4u, (const BYTE *)va, 4u), v9 = v8 <= 0, v8)
      || (int)lpData < 0
      && (v8 = RegSetValueExW(hKey, L"LifecycleNotificationLastFailure", 0, 4u, (const BYTE *)va, 4u), v9 = v8 <= 0, v8)
      || (v8 = RegSetValueExW(hKey, L"LifecycleNotificationProgress", 0, 4u, (const BYTE *)va1, 4u), v9 = v8 <= 0, v8) )
    {
      if ( v9 )
        v7 = v8;
      else
        v7 = (unsigned __int16)v8 | 0x80070000;
    }
    else if ( a2 )
    {
      SetEvent(a2);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v7;
}
