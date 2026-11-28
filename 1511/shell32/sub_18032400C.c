/*
 * XREFs of sub_18032400C @ 0x18032400C
 * Callers:
 *     ??$_DoWithInvalidationCheck@V_lambda_853aab6e1cfe34383ac3a63d9f61cb9e_@@V_lambda_3dfaed47d2bd9f580d86063834eecf8a_@@@?$SimpleVectorView@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_853aab6e1cfe34383ac3a63d9f61cb9e_@@AEBV_lambda_3dfaed47d2bd9f580d86063834eecf8a_@@@Z @ 0x18032370C (--$_DoWithInvalidationCheck@V_lambda_853aab6e1cfe34383ac3a63d9f61cb9e_@@V_lambda_3dfaed47d2bd9f5.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_18032400C(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16));
}
