/*
 * XREFs of ?_SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180372984
 * Callers:
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x180372314 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

HRESULT __fastcall _SetBalloonRetryFromPropertyBag(IPropertyBag *propBag, struct IUserNotification *a2)
{
  HRESULT result; // eax
  DWORD v5; // [rsp+20h] [rbp-28h] BYREF
  DWORD v6; // [rsp+24h] [rbp-24h] BYREF
  DWORD value; // [rsp+28h] [rbp-20h] BYREF

  result = PSPropertyBag_ReadDWORD(propBag, L"ShowTime", &value);
  if ( result >= 0 )
  {
    result = PSPropertyBag_ReadDWORD(propBag, L"RetryInterval", &v5);
    if ( result >= 0 )
    {
      result = PSPropertyBag_ReadDWORD(propBag, L"RetryCount", &v6);
      if ( result >= 0 )
        return ((__int64 (__fastcall *)(struct IUserNotification *, _QWORD, _QWORD, _QWORD))a2->lpVtbl->SetBalloonRetry)(
                 a2,
                 value,
                 v5,
                 v6);
    }
  }
  return result;
}
