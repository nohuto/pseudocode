/*
 * XREFs of ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x180468FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x180077D48 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1802D50B0 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 */

char __fastcall _NavigateBrowserLayoutCallback(struct IUnknown *a1, struct IShellItem *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v5; // [rsp+28h] [rbp-20h] BYREF
  struct IShellItem *v6; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(
         a1,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v6) >= 0 )
    {
      if ( AreItemsEqualByPath(a2, v6) && (int)ConvertItemEnumMode(FEM_VIEWRESULT, a2, 1, &v5) >= 0 )
      {
        (*(void (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          v5,
          0x100000LL);
        ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
      }
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
