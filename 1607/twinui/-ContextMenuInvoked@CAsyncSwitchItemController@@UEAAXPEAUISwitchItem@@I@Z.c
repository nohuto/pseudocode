/*
 * XREFs of ?ContextMenuInvoked@CAsyncSwitchItemController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180430D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C7A0 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@Z @ 0x1804309B4 (--$QueueTask@V_lambda_6c2381c8148a5bf607d7998e82322cb8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_ @ 0x180430B54 (_lambda_6c2381c8148a5bf607d7998e82322cb8_--__lambda_6c2381c8148a5bf607d7998e82322cb8_.c)
 */

void __fastcall CAsyncSwitchItemController::ContextMenuInvoked(
        CAsyncSwitchItemController *this,
        struct ISwitchItem *a2,
        int a3)
{
  __int64 v6; // rbx
  unsigned int ControllerApartment; // eax
  unsigned int v8; // esi
  struct ISwitchItem *v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF
  int v11; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  struct ISwitchItem *v13; // [rsp+78h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    v13 = a2;
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 2);
    v12 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this
                                                                         + 2));
    v9 = a2;
    v8 = ControllerApartment;
    if ( a2 )
      (*(void (__fastcall **)(struct ISwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
    v10 = v6;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v11 = a3;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_6c2381c8148a5bf607d7998e82322cb8_>(v8, (__int64)&v9);
    lambda_6c2381c8148a5bf607d7998e82322cb8_::__lambda_6c2381c8148a5bf607d7998e82322cb8_((__int64 *)&v9);
    Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
  }
}
