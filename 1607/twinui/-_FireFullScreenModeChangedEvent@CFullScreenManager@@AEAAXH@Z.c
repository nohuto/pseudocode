/*
 * XREFs of ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z @ 0x180383938
 * Callers:
 *     ?FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z @ 0x180382900 (-FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E67A4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@Z @ 0x180382350 (--$QueueTask@V_lambda_2ade507f68d5c466c2155bc3180ec4d7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

void __fastcall CFullScreenManager::_FireFullScreenModeChangedEvent(RTL_SRWLOCK *this, int a2)
{
  int v3; // edi
  __int64 v5; // rcx
  struct IObjectArray *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  struct IObjectArray *v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray(this + 14, &v8) >= 0 )
  {
    v6 = v8;
    LOBYTE(v3) = a2 != 0;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
    v7 = v3;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_2ade507f68d5c466c2155bc3180ec4d7_>(v5, &v6);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v6);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v8);
}
