/*
 * XREFs of ?Initialize@CheckButton@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x180187A3C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180187930 (-CreateInstance@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@Direct.c)
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180189760 (-CreateInstance@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckB.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckButton::Initialize(CheckButton *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // edi

  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 53) = 0;
  v4 = DirectUI::AccessibleButton::Initialize(this, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::MarkSelfLayout(this);
  return (unsigned int)v4;
}
