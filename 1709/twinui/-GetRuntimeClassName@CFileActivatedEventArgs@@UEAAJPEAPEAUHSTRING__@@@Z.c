/*
 * XREFs of ?GetRuntimeClassName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C8A40
 * Callers:
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101030 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101040 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101050 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101060 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101070 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101080 (-GetRuntimeClassName@CFileActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180101090 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801010A0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801010B0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801010C0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801010D0 (-GetRuntimeClassName@CFileActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetRuntimeClassName(CFileActivatedEventArgs *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.FileActivatedEventArgs", 0x3Au, runtimeName);
}
