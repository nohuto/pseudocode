/*
 * XREFs of ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x180295834
 * Callers:
 *     _lambda_05cc80e18f39b63939f011167309d649_::operator() @ 0x180293C28 (_lambda_05cc80e18f39b63939f011167309d649_--operator().c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x18029592C (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D6F80 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z @ 0x180294E8C (-Shell_Favorites_AddItem_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x180296788 (CPFDropTarget_CreateInstance.c)
 */

__int64 __fastcall CCommonPlaceFolder::_AddItem(IUnknown *punk)
{
  int Instance; // ebx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  FavoritesTelemetry *v5; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  Instance = CPFDropTarget_CreateInstance(0LL);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 0LL,
                 &BHID_SFUIObject,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v7);
    if ( Instance >= 0 )
    {
      Instance = SHSimulateDrop(v8, v7, 0LL, 0LL, 0LL);
      v4 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                   v3,
                                   (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_)
                     + 1);
      if ( v4 && *v4 )
      {
        v5 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                     (__int64)v4,
                                     (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        FavoritesTelemetry::Shell_Favorites_AddItem_(v5, punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
