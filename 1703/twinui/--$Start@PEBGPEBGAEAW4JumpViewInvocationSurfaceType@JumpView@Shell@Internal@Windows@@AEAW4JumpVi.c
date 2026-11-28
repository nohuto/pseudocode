/*
 * XREFs of ??$Start@PEBGPEBGAEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@2345@@ShowJumpViewActivity@JumpViewProvider@@SA?AV01@$$QEAPEBG0AEAW4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@AEAW4JumpViewInvocationMethod@3456@@Z @ 0x180265958
 * Callers:
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z @ 0x180266388 (-BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA-AVShowJumpViewActivity@JumpViewProvider.c)
 * Callees:
 *     ??0?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800CCB9C (--0-$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@JumpView@Shell@Internal@Windows@@W4JumpViewInvocationMethod@4567@@Z @ 0x180268350 (-StartActivity@ShowJumpViewActivity@JumpViewProvider@@QEAAXPEBG0W4JumpViewInvocationSurfaceType@.c)
 */

JumpViewProvider::ShowJumpViewActivity *__fastcall JumpViewProvider::ShowJumpViewActivity::Start<unsigned short const *,unsigned short const *,enum Windows::Internal::Shell::JumpView::JumpViewInvocationSurfaceType &,enum Windows::Internal::Shell::JumpView::JumpViewInvocationMethod &>(
        JumpViewProvider::ShowJumpViewActivity *result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>,
        Windows::Internal::Shell::JumpView::JumpViewInvocationSurfaceType *<args_2>,
        Windows::Internal::Shell::JumpView::JumpViewInvocationMethod *<args_3>)
{
  wil::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<JumpViewProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    (const char *)<args_0>,
    (bool)<args_1>);
  result->__vftable = (JumpViewProvider::ShowJumpViewActivity_vtbl *)JumpViewProvider::ShowJumpViewActivity::`vftable';
  JumpViewProvider::ShowJumpViewActivity::StartActivity(result, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
  return result;
}
