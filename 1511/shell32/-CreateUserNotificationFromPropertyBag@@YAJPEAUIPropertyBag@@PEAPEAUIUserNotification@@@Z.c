/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x180372314
 * Callers:
 *     ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x1800CA1E0 (-_ThreadProc@CPostBootReminder@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CUserNotification_CreateInstance @ 0x18015B6E0 (CUserNotification_CreateInstance.c)
 *     ?_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180372734 (-_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?_SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180372834 (-_SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?_SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180372984 (-_SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 */

__int64 __fastcall CreateUserNotificationFromPropertyBag(IPropertyBag *propBag, struct IUserNotification **a2)
{
  int Instance; // ebp

  Instance = CUserNotification_CreateInstance(0LL, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, (void **)a2);
  if ( Instance >= 0 )
  {
    Instance = _SetBalloonInfoFromPropertyBag(propBag, *a2);
    if ( Instance < 0 )
    {
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->Release)(*a2);
      *a2 = 0LL;
    }
    else
    {
      _SetBalloonRetryFromPropertyBag(propBag, *a2);
      _SetBalloonIconFromPropertyBag(propBag, *a2);
    }
  }
  return (unsigned int)Instance;
}
