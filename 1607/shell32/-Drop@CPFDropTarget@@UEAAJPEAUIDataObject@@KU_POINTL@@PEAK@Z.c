/*
 * XREFs of ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18033A1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x18028261C (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x18033ACB8 (-Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z.c)
 *     ?_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z @ 0x18033BAB0 (-_GetFilteredDataObject@CPFDropTarget@@AEAAJPEAUIDataObject@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CPFDropTarget::Drop(
        struct IShellItem **this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  int FilteredDataObject; // ebx
  struct IShellItem *v8; // rdi
  wil::TraceLoggingProvider *v9; // rax
  FavoritesTelemetry *v10; // rax
  struct IDataObject *v12; // [rsp+30h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-2Ah]
  int v16; // [rsp+40h] [rbp-28h]

  *a5 = ~(_BYTE)a3 & 4;
  FilteredDataObject = CPFDropTarget::_GetFilteredDataObject((CPFDropTarget *)this, a2, &v12);
  if ( FilteredDataObject >= 0 )
  {
    FilteredDataObject = ((__int64 (__fastcall *)(struct IShellItem *))this[2]->lpVtbl->GetDisplayName)(this[2]);
    if ( FilteredDataObject >= 0 )
    {
      FilteredDataObject = SHSimulateDrop(this[2], v12, a3, 0LL, a5);
      if ( FilteredDataObject >= 0 )
      {
        dwItem1_6 = 0;
        v16 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
      v8 = this[5];
      v9 = FavoritesTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
      {
        v10 = FavoritesTelemetry::Instance();
        FavoritesTelemetry::Shell_Favorites_DragInto_(v10, v8, FilteredDataObject);
      }
    }
    ((void (__fastcall *)(struct IDataObject *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)FilteredDataObject;
}
