/*
 * XREFs of ??_ECChartView@@UEAAPEAXI@Z @ 0x1803DDBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CChartView *__fastcall CChartView::`vector deleting destructor'(CChartView *this, char a2)
{
  *(_QWORD *)this = &CChartView::`vftable';
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
