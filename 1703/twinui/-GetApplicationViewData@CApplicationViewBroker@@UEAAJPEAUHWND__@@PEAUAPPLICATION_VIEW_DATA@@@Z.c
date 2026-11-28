/*
 * XREFs of ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801B5880
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003806C (-_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_GetAppViewDataByWindow@CApplicationViewBroker@@AEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801B58B0 (-_GetAppViewDataByWindow@CApplicationViewBroker@@AEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 */

HRESULT __fastcall CApplicationViewBroker::GetApplicationViewData(
        CApplicationViewBroker *this,
        HWND__ *hwndView,
        APPLICATION_VIEW_DATA *pViewData)
{
  HRESULT result; // eax

  result = CApplicationViewBroker::_GetAppViewDataByWindow(this, hwndView, pViewData);
  if ( result < 0 )
    return CApplicationViewBroker::_GetAppViewDataForCallingProcess(this, pViewData);
  return result;
}
