/*
 * XREFs of ?GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z @ 0x180038170
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003806C (-_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 */

__int64 __fastcall CApplicationViewBroker::GetApplicationViewState(
        CApplicationViewBroker *this,
        APPLICATION_VIEW_STATE *pViewState)
{
  __int64 result; // rax
  APPLICATION_VIEW_DATA viewData; // [rsp+20h] [rbp-38h] BYREF

  *pViewState = AVS_FULLSCREEN_LANDSCAPE;
  result = CApplicationViewBroker::_GetAppViewDataForCallingProcess(this, &viewData);
  if ( (int)result >= 0 )
    *pViewState = viewData.viewState;
  return result;
}
