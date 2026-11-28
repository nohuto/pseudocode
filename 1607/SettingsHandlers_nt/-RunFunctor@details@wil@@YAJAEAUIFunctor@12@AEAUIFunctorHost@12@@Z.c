/*
 * XREFs of ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D1CD8
 * Callers:
 *     ??0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z @ 0x1800CDA2C (--0DisplayColorProfileBase@DataModel@SystemSettings@@QEAA@PEAVDisplayDataSingletonBase@@@Z.c)
 *     ??1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800CE098 (--1DisplayColorProfileBase@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_d9c19f0f537a0696ab8de1d57391187a_::operator() @ 0x1800CF014 (_lambda_d9c19f0f537a0696ab8de1d57391187a_--operator().c)
 *     _lambda_e2b56006b9c871007bd46ec7904e941c_::operator() @ 0x1800CF254 (_lambda_e2b56006b9c871007bd46ec7904e941c_--operator().c)
 *     ?GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CFB30 (-GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D0110 (-GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0210 (-HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D34B0 (-get_IsEnabled@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::RunFunctor(
        wil::details *this,
        struct wil::details::IFunctor *a2,
        struct wil::details::IFunctorHost *a3)
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( wil::details::g_pfnRunFunctorWithExceptionFilter )
    return wil::details::g_pfnRunFunctorWithExceptionFilter(this, a2, retaddr);
  else
    return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *, wil::details *, struct wil::details::IFunctorHost *))a2)(
             a2,
             this,
             a3);
}
