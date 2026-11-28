/*
 * XREFs of ?SetVisibilitySetting@CDetailsContainer@@UEAAXPEAH@Z @ 0x180050A60
 * Callers:
 *     ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x1801147F0 (-LoadFromStream@CDUISizerElement@@QEAAJXZ.c)
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x180050D30 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 */

void __fastcall CDetailsContainer::SetVisibilitySetting(CDetailsContainer *this, int *a2)
{
  int v2; // ebx

  v2 = 0;
  if ( *((_BYTE *)this + 24) )
  {
    if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 40)
      || (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 72) )
    {
      v2 = 1;
    }
    *a2 = v2;
  }
}
