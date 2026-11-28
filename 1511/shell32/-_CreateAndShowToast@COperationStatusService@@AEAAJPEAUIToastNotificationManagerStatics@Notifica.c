/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x180363E28
 * Callers:
 *     ?_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ @ 0x1803663AC (-_FlashWindowNoTeardownMosh@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18029FDFC (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?_EnsureToastNotifierFactory@COperationStatusService@@AEAAJXZ @ 0x180365CBC (-_EnsureToastNotifierFactory@COperationStatusService@@AEAAJXZ.c)
 *     ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x18036D164 (-_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Window.c)
 */

__int64 __fastcall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  HSTRING *v6; // rax
  int v7; // esi
  __int64 v8; // rdi
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  struct Windows::UI::Notifications::IToastNotification *v11; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+48h] [rbp-40h] BYREF

  v12 = 0LL;
  v6 = Windows::Internal::StringReference::StringReference(&string, L"Windows.SystemToast.Explorer");
  v7 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL))(
         a2,
         *v6,
         &v12);
  if ( v7 >= 0 )
  {
    v7 = COperationStatusService::_EnsureToastNotifierFactory(this);
    if ( v7 >= 0 )
    {
      v8 = *((_QWORD *)this + 44);
      v11 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, struct Windows::UI::Notifications::IToastNotification **))(*(_QWORD *)v8 + 48LL))(
             v8,
             a3,
             &v11);
      if ( v7 >= 0 )
      {
        v7 = COperationStatusService::_SetToastCallbacks(this, v11);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v12 + 48LL))(
                 v12,
                 v11);
          if ( v7 >= 0 )
            *((_BYTE *)this + 376) = 0;
        }
      }
      if ( v11 )
        (*(void (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v7;
}
