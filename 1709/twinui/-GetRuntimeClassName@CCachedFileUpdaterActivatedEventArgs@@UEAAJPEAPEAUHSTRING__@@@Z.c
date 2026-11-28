/*
 * XREFs of ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BAD0
 * Callers:
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180109260 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109270 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109280 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109290 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801092A0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801092B0 (-GetRuntimeClassName@CCachedFileUpdaterActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCachedFileUpdaterActivatedEventArgs::GetRuntimeClassName(
        CCachedFileUpdaterActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs",
           0x47u,
           runtimeName);
}
