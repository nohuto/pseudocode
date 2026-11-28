/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8CD0
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3A0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3B0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBAA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3C0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3D0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3E0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C3F0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C400 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C410 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C420 (-GetRuntimeClassName@CFileActivatedEventArgs@@WOI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C430 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18012C440 (-GetRuntimeClassName@CFileActivatedEventArgs@@WPI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, runtimeName);
}
