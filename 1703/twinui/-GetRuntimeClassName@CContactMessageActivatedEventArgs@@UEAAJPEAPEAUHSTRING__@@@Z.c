/*
 * XREFs of ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023B870
 * Callers:
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0C0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0D0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0E0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E0F0 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E100 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CContactMessageActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012E110 (-GetRuntimeClassName@CContactMessageActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetRuntimeClassName(
        CContactMessageActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.ContactMessageActivatedEventArgs",
           0x44u,
           runtimeName);
}
