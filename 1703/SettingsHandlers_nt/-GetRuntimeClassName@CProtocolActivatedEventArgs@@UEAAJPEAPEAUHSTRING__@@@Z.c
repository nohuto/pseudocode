/*
 * XREFs of ?GetRuntimeClassName@CProtocolActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D6980
 * Callers:
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046000 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046010 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046020 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046030 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046040 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WFI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046050 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WGA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046060 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046070 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046080 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WMA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CProtocolActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046090 (-GetRuntimeClassName@CProtocolActivatedEventArgs@@WMI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProtocolActivatedEventArgs::GetRuntimeClassName(CProtocolActivatedEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, a2);
}
