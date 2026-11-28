/*
 * XREFs of ??$_NotifyFrameEvent@V_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@AsyncFrameEvents@@AEBAXAEBV_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_@@@Z @ 0x180140538
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F740 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18013F890 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18013F9B0 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x18042AB80 (-OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z.c)
 *     ?LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18042FC10 (-LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x18042FE20 (-v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18013D338 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ??$QueueTask@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_5e8a28c70af8a97deece4a0f72088676_@@@Z @ 0x180140A3C (--$QueueTask@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall AsyncFrameEvents::_NotifyFrameEvent<_lambda_1cc7c4a545a2c54b98f9c323f6c45fc2_>(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v3; // rdi
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int ControllerApartment; // eax
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+10h] BYREF

  result = &retaddr;
  v13 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 && *(_QWORD *)a1 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1;
    v13 = v5;
    if ( v5 )
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[1])(v5);
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v5);
    v7 = *(_QWORD *)v3;
    v8 = ControllerApartment;
    v9 = v3;
    (*(void (__fastcall **)(__int64))(v7 + 8))(v3);
    v10[0] = (__int64)v5;
    if ( v5 )
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[1])(v5);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_5e8a28c70af8a97deece4a0f72088676_>(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return (_UNKNOWN **)Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v12);
  }
  return result;
}
