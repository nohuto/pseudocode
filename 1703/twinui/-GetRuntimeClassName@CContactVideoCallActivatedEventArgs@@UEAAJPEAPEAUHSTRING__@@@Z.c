/*
 * XREFs of ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B8B0
 * Callers:
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E180 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E190 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E1A0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E1B0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E1C0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E1D0 (-GetRuntimeClassName@CContactVideoCallActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::GetRuntimeClassName(
        CContactVideoCallActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.ContactVideoCallActivatedEventArgs",
           0x46u,
           runtimeName);
}
