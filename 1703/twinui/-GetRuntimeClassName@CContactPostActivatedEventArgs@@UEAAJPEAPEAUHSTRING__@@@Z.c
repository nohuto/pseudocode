/*
 * XREFs of ?GetRuntimeClassName@CContactPostActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B890
 * Callers:
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E120 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E130 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E140 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E150 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E160 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactPostActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E170 (-GetRuntimeClassName@CContactPostActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactPostActivatedEventArgs::GetRuntimeClassName(
        CContactPostActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ContactPostActivatedEventArgs", 0x41u, runtimeName);
}
