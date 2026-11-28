/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_a9157f888c62e5d9993322ebdc96129a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804F21B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9157f888c62e5d9993322ebdc96129a_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = a1 + 16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (SizeConversionViewInfo **)v1,
              &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
              &v3,
              0) >= 0 )
    (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)(v1 + 8) + 48LL))(*(_QWORD *)(v1 + 8), v3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
}
