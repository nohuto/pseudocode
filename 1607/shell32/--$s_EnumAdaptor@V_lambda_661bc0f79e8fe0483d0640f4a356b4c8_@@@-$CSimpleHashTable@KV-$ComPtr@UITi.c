/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_661bc0f79e8fe0483d0640f4a356b4c8_@@@?$CSimpleHashTable@KV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_661bc0f79e8fe0483d0640f4a356b4c8_@@AEBKAEAV?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@@Z @ 0x18018CC10
 * Callers:
 *     _lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_::operator() @ 0x180188700 (_lambda_3cb62ef21b7cb42cb283c2442e3ae7ae_--operator().c)
 * Callees:
 *     _lambda_661bc0f79e8fe0483d0640f4a356b4c8_::operator() @ 0x18018CC60 (_lambda_661bc0f79e8fe0483d0640f4a356b4c8_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITilePropertyInfo>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_661bc0f79e8fe0483d0640f4a356b4c8_>(
        __int64 a1,
        unsigned int *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = *a3;
  v7 = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return (unsigned __int8)lambda_661bc0f79e8fe0483d0640f4a356b4c8_::operator()(a1, *a2, &v7);
}
