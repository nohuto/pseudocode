/*
 * XREFs of _lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator() @ 0x18022A498
 * Callers:
 *     ??$AtomicUpdate@V_lambda_2804f373a82f003437d4b26c2f957cdf_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@AtomicUpdates@detail@XWinRT@@SAJPEAIAEBV_lambda_2804f373a82f003437d4b26c2f957cdf_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180228D30 (--$AtomicUpdate@V_lambda_2804f373a82f003437d4b26c2f957cdf_@@V_lambda_9dfba9af7cc45261ed6c8b6351a.c)
 *     ??$Do@V_lambda_68eba29428c76272562f2e9fe64a2afe_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_68eba29428c76272562f2e9fe64a2afe_@@AEBV_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@Z @ 0x180229090 (--$Do@V_lambda_68eba29428c76272562f2e9fe64a2afe_@@V_lambda_9dfba9af7cc45261ed6c8b6351a31a78_@@@-.c)
 *     ??$Do@V_lambda_cec99539a5547b01170420e5582de3db_@@V_lambda_6537724216fd0b1a99c399d991080805_@@@?$InvalidationChecker@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEBV_lambda_cec99539a5547b01170420e5582de3db_@@AEBV_lambda_6537724216fd0b1a99c399d991080805_@@@Z @ 0x18022920C (--$Do@V_lambda_cec99539a5547b01170420e5582de3db_@@V_lambda_6537724216fd0b1a99c399d991080805_@@@-.c)
 * Callees:
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3D60 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

_DWORD **__fastcall lambda_9dfba9af7cc45261ed6c8b6351a31a78_::operator()(__int64 a1)
{
  __int64 i; // rsi
  _DWORD **result; // rax

  for ( i = 0LL; (unsigned int)i < ***(_DWORD ***)a1; i = (unsigned int)(i + 1) )
  {
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)(**(_QWORD **)(a1 + 8) + 8 * i));
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 8 * i) = 0LL;
  }
  result = *(_DWORD ***)a1;
  ***(_DWORD ***)a1 = 0;
  return result;
}
