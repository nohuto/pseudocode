/*
 * XREFs of ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x18053AC48
 * Callers:
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18053AD04 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@Z @ 0x18053A538 (--$QueueTask@V_lambda_8ad3f418415a7c27417d9d19a8e692f2_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeAvailabilityChangeListeners(
        TabletModeController *this,
        char a2)
{
  int CallbackArray; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v12[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IObjectArray *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 81, &v14);
  v5 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    v6 = (unsigned int)CallbackArray;
    v7 = 718LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)v6);
    goto LABEL_6;
  }
  v12[0] = (CEnumerableObjectCollection *)v14;
  LOBYTE(v11) = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v12);
  v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8ad3f418415a7c27417d9d19a8e692f2_>(
         v9,
         v8,
         *((_DWORD *)this + 161),
         &v11);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v12);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 727LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v14);
  return (unsigned int)v5;
}
