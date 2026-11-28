/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801A2A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelNavModule,CFrameModule,DirectUI::StandardCreator<CControlPanelNavModule>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CControlPanelNavModule,0,0,1>(a2, a3, a4);
}
