/*
 * XREFs of ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180297F30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801D563C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x18029889C (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x1802996DC (-_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CPFDropTarget::Drop(
        IUnknown **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int FilteredDataObject; // ebx
  __int64 v8; // rcx
  IUnknown *v9; // rdi
  wil::TraceLoggingProvider *v10; // rax
  __int64 v11; // rcx
  FavoritesTelemetry *v12; // rax
  struct IDataObject *v14; // [rsp+30h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-2Ah]
  int v18; // [rsp+40h] [rbp-28h]

  *a5 = ~(_BYTE)a3 & 4;
  FilteredDataObject = CPFDropTarget::_GetFilteredDataObject((CPFDropTarget *)this, a2, &v14);
  if ( FilteredDataObject >= 0 )
  {
    FilteredDataObject = ((__int64 (__fastcall *)(IUnknown *))this[2]->lpVtbl[1].Release)(this[2]);
    if ( FilteredDataObject >= 0 )
    {
      FilteredDataObject = SHSimulateDrop(this[2], v14, a3, 0LL, a5);
      if ( FilteredDataObject >= 0 )
      {
        dwItem1_6 = 0;
        v18 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
      v9 = this[5];
      v10 = (wil::TraceLoggingProvider *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                           v8,
                                           (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
      {
        v12 = (FavoritesTelemetry *)wil::details::static_lazy<FavoritesTelemetry>::get(
                                      v11,
                                      (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        FavoritesTelemetry::Shell_Favorites_DragInto_(v12, v9, FilteredDataObject);
      }
    }
    ((void (__fastcall *)(struct IDataObject *))v14->lpVtbl->Release)(v14);
  }
  return (unsigned int)FilteredDataObject;
}
