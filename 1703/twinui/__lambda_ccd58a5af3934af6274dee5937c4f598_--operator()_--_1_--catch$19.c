/*
 * XREFs of __lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::catch$19 @ 0x18013B07C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3EF0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_ccd58a5af3934af6274dee5937c4f598_::operator()_::_1_::catch_19(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 632),
                            0x19Bu,
                            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp");
  return &_LN94;
}
