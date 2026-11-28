/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_2635f6322623adb934d53ccf4e490600_@@@?$CEventSource@UIImeCompatibleChangedSink@@@@CAXPEAUIImeCompatibleChangedSink@@PEBV_lambda_2635f6322623adb934d53ccf4e490600_@@@Z @ 0x180410E04
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x180412964 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::s_CallSinksAdaptor<_lambda_2635f6322623adb934d53ccf4e490600_>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)a1 + 24LL))(a1, *(_DWORD *)(*(_QWORD *)a2 + 112LL) == 1);
}
