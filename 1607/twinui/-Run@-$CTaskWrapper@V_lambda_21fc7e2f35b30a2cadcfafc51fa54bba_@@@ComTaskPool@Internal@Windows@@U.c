/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18047F7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _lambda_8110452b0d5941f3741c80da821a7483_::operator() @ 0x18047E608 (_lambda_8110452b0d5941f3741c80da821a7483_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx
  void *v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  if ( !*(_QWORD *)(a1 + 48)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4),
        (int)CMarshaledInterface::_Unmarshal(
               (SizeConversionViewInfo **)(v1 + 32),
               &GUID_7b0a9342_3905_438d_aaef_78ae265f8dd2,
               &v4,
               0) >= 0) )
  {
    lambda_8110452b0d5941f3741c80da821a7483_::operator()((const struct AgileGitPtr *)v1, (__int64)v4);
  }
  v2 = *(void **)(v1 + 40);
  if ( v2 )
    SetEvent(v2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
