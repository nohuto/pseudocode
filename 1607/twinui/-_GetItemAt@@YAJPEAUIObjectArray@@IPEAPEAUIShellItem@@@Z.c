/*
 * XREFs of ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x180489608
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x180489F58 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetItemAt(struct IObjectArray *a1, unsigned int a2, struct IShellItem **a3)
{
  int v6; // ebx
  CDCompAbstractThumbnail *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v6 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, CDCompAbstractThumbnail **))a1->lpVtbl->GetAt)(
         a1,
         a2,
         &GUID_00000000_0000_0000_c000_000000000046,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, struct IShellItem **))v8)(
           v8,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
    if ( v6 < 0 )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v6 = (**(__int64 (__fastcall ***)(CDCompAbstractThumbnail *, GUID *, __int64 *))v8)(
             v8,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             &v9);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v9 + 32LL))(v9, a3);
        if ( v6 >= 0 && !*a3 )
          v6 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return (unsigned int)v6;
}
