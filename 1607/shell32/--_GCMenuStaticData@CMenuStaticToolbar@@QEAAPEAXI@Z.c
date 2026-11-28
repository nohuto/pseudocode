/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x18025D474
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180056330 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x180056B8C (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CPropertyValue **__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(CPropertyValue **this)
{
  SafeRelease<IUnknown>(this);
  CZeroInitNew::operator delete(this);
  return this;
}
