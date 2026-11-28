/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180011380
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x1800113D0 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x18001142C (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>((char *)this + 40);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
