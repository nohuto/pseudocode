/*
 * XREFs of _lambda_d4d6cdccd630cded72fa1a9a84df6e44_::_lambda_d4d6cdccd630cded72fa1a9a84df6e44_ @ 0x18037E9D8
 * Callers:
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x180065240 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB74 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

_QWORD *__fastcall lambda_d4d6cdccd630cded72fa1a9a84df6e44_::_lambda_d4d6cdccd630cded72fa1a9a84df6e44_(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3)
{
  _QWORD *v3; // r10
  __int64 v4; // r11
  __int64 v5; // rcx

  v3 = a1;
  v4 = a3;
  v5 = *(_QWORD *)a2;
  *v3 = *(_QWORD *)a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 28), a2);
  v3[1] = v4;
  return v3;
}
