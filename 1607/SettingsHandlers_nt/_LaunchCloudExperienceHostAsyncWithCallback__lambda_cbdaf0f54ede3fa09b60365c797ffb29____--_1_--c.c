/*
 * XREFs of _LaunchCloudExperienceHostAsyncWithCallback__lambda_cbdaf0f54ede3fa09b60365c797ffb29____::_1_::catch$0 @ 0x1801FB2F5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007F094 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LaunchCloudExperienceHostAsyncWithCallback__lambda_cbdaf0f54ede3fa09b60365c797ffb29____::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 392),
                           (void *)0xA2,
                           (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           a4);
  return &loc_1801FB2BF;
}
