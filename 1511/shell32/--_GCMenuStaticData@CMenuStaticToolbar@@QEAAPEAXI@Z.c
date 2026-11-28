/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180120000
 * Callers:
 *     ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x18011F380 (-v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18011F3D0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18011FDAC (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CRecycleBinManager **__fastcall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CRecycleBinManager **this)
{
  SafeRelease<IUnknown>(this);
  CZeroInitNew::operator delete(this);
  return this;
}
