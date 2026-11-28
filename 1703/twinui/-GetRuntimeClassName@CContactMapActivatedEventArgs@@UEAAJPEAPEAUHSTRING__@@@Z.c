/*
 * XREFs of ?GetRuntimeClassName@CContactMapActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B850
 * Callers:
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E060 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E070 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E080 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E090 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0A0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMapActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0B0 (-GetRuntimeClassName@CContactMapActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMapActivatedEventArgs::GetRuntimeClassName(
        CContactMapActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, runtimeName);
}
