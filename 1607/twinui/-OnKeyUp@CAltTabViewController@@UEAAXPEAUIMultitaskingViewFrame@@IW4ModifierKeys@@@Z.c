/*
 * XREFs of ?OnKeyUp@CAltTabViewController@@UEAAXPEAUIMultitaskingViewFrame@@IW4ModifierKeys@@@Z @ 0x1801406D0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_9d957daca4bf82a19faac8188fc39455_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013D390 (-Run@-$CTaskWrapper@V_lambda_9d957daca4bf82a19faac8188fc39455_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAltTabViewController::OnKeyUp(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 && a3 == 18 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    (*(void (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
      v3,
      &GUID_23a47bb4_c26c_4ecf_a5e8_5fbeefdb55d6,
      &v5);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) )
    {
      v4[0] = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
      (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v5)(v5, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4[0] + 64LL))(v4[0]);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
}
