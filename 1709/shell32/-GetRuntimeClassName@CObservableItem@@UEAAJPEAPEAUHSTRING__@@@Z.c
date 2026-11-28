/*
 * XREFs of ?GetRuntimeClassName@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180364010
 * Callers:
 *     ?GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A040 (-GetRuntimeClassName@CObservableItem@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A050 (-GetRuntimeClassName@CObservableItem@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A060 (-GetRuntimeClassName@CObservableItem@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A070 (-GetRuntimeClassName@CObservableItem@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A080 (-GetRuntimeClassName@CObservableItem@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A090 (-GetRuntimeClassName@CObservableItem@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011A0A0 (-GetRuntimeClassName@CObservableItem@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::GetRuntimeClassName(CObservableItem *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ObservableItem", 0x27u, a2);
}
