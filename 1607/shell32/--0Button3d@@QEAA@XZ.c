/*
 * XREFs of ??0Button3d@@QEAA@XZ @ 0x180119940
 * Callers:
 *     ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18008F6FC (--$CreateAndInit@VSelectorButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?CreateInstance@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180114160 (-CreateInstance@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@Direc.c)
 *     ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18042E808 (--$CreateAndInit@VCPropertyButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     <none>
 */

Button3d *__fastcall Button3d::Button3d(Button3d *this)
{
  DirectUI::Button::Button(this);
  *(_QWORD *)this = &Button3d::`vftable';
  return this;
}
