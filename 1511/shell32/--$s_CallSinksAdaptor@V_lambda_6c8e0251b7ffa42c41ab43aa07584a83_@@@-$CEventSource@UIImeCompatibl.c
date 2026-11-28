/*
 * XREFs of ??$s_CallSinksAdaptor@V_lambda_6c8e0251b7ffa42c41ab43aa07584a83_@@@?$CEventSource@UIImeCompatibleChangedSink@@@@CAXPEAUIImeCompatibleChangedSink@@PEBV_lambda_6c8e0251b7ffa42c41ab43aa07584a83_@@@Z @ 0x1803EC73C
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1803EE4A0 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::s_CallSinksAdaptor<_lambda_6c8e0251b7ffa42c41ab43aa07584a83_>(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)a1 + 24LL))(a1, *(_DWORD *)(*(_QWORD *)a2 + 112LL) == 1);
}
