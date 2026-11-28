/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802EF1D0
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE560 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE570 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE580 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE590 (-GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5A0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5B0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5C0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5D0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WOA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5E0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE5F0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801DE600 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, a2);
}
