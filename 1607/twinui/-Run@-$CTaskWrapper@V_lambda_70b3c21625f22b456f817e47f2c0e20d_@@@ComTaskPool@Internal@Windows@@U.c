/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_70b3c21625f22b456f817e47f2c0e20d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802BB360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UISwitchToAppCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802BB144 (--$UnmarshalAndRelease@UISwitchToAppCallback@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_70b3c21625f22b456f817e47f2c0e20d_>::Run(
        __int64 a1)
{
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( (int)CMarshaledInterface::UnmarshalAndRelease<ISwitchToAppCallback>((SizeConversionViewInfo **)(a1 + 16), &v2) >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 32LL))(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
