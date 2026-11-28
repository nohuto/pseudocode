/*
 * XREFs of ??0CheckButton@@QEAA@XZ @ 0x18035B198
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18035C7C0 (-CreateInstance@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckB.c)
 *     ??$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18046E0F4 (--$CreateAndInit@VPauseButton@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

CheckButton *__fastcall CheckButton::CheckButton(CheckButton *this)
{
  DirectUI::AccessibleButton::AccessibleButton(this);
  *(_QWORD *)this = &CheckButton::`vftable';
  return this;
}
