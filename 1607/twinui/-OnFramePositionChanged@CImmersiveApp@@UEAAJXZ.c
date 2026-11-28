/*
 * XREFs of ?OnFramePositionChanged@CImmersiveApp@@UEAAJXZ @ 0x180098D80
 * Callers:
 *     ?OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104A60 (-OnChromeOffsetsChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z @ 0x180104DB0 (-OnPositionChanged@CApplicationFrameService@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_167f4130af5a1d80dee82731e9a5dc22_@@@@UEAAJJ@Z @ 0x18018E470 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_167f4130af5a1d80dee82731e9a5dc22_@@@@UEAAJJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::OnFramePositionChanged(CImmersiveApp *this)
{
  return CImmersiveApp::CImmersiveWindowCollection::OnFramePositionChanged((CImmersiveApp *)((char *)this + 136));
}
