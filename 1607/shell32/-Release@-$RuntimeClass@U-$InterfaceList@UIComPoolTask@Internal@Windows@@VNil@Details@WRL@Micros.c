/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D8E50
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x1800D855C (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D9070 (-HandleEvent@TileDataLayerListener@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??_G?$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003B310 (--_G-$CTaskWrapper@V_lambda_a1c42671c329139d4c753db45b76f447_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800852A0 (--_G-$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_E?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A7010 (--_E-$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ??_G?$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800D8F30 (--_G-$CTaskWrapper@V_lambda_87f216275485a33158d9771180cf869d_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x1800F2420 (-DecrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // r10
  __int64 (__fastcall *v4)(LPVOID); // rax
  void (*v5)(void); // rax

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( v2 )
    return v2;
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 32LL);
    if ( v4 == Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_87f216275485a33158d9771180cf869d_>::`scalar deleting destructor'(v3);
      goto LABEL_13;
    }
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::`vector deleting destructor' )
      goto LABEL_6;
    if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a1c42671c329139d4c753db45b76f447_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a1c42671c329139d4c753db45b76f447_>::`scalar deleting destructor'(
        (__int64 *)v3,
        v2 + 1);
    }
    else if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::`scalar deleting destructor' )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::`scalar deleting destructor'(
        (__int64 *)v3,
        v2 + 1);
    }
    else
    {
      if ( (char *)v4 == (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::`vector deleting destructor' )
      {
LABEL_6:
        Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_eb2a12295e864ed1145c800c2c4416cb_>::`vector deleting destructor'(
          v3,
          v2 + 1);
        goto LABEL_13;
      }
      ((void (__fastcall *)(_DWORD *, _QWORD))v4)(v3, v2 + 1);
    }
  }
LABEL_13:
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v5 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount();
    else
      v5();
  }
  return v2;
}
