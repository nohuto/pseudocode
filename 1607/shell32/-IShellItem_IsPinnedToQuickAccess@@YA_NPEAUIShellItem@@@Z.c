/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800FF300
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1801103E0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x18018A0B8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18018CB10 (-OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x18042C10C (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042C250 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x180087D60 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800FF5EC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800FF5EC.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  bool v1; // di
  bool v2; // si
  __int64 v3; // rax
  int v4; // ebx
  _QWORD *v5; // rcx
  HRESULT AsBoolean; // eax
  bool v8; // [rsp+20h] [rbp-60h] BYREF
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+40h] [rbp-40h]
  _QWORD *v11; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF

  v11 = 0LL;
  v1 = 0;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v11, a1, 8LL) >= 0 )
  {
    v10 = 4;
    v2 = 0;
    pvar.vt = 0;
    v3 = *v11;
    v8 = 0;
    v9 = PKEY_Home_IsPinned;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(v3 + 40))(v11, &v9, &pvar);
    if ( v4 >= 0 && !pvar.vt )
      v4 = -2147023728;
    if ( v4 >= 0 )
    {
      AsBoolean = wil::PropVariant::GetAsBoolean(&pvar, &v8);
      v2 = v8;
      v4 = AsBoolean;
    }
    PropVariantClear(&pvar);
    if ( v4 == -2147023728 )
    {
      v2 = 0;
      v4 = 0;
    }
    v1 = 0;
    if ( v4 >= 0 )
      v1 = v2;
  }
  v5 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  return v1;
}
