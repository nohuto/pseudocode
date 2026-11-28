/*
 * XREFs of ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18040B7C0
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180407DB0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180192D68 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___ @ 0x18040AC34 (DirectUI--SimpleTimer--SetHandler__lambda_6303bdb98b014513756cb7844297cea0___.c)
 */

__int64 __fastcall ProgressTile::StartDelayedAction(ProgressTile *this)
{
  DirectUI::SimpleTimer *v2; // rax
  DirectUI::SimpleTimer *v3; // rbx
  DirectUI::SimpleTimer *obj; // rsi
  const ProgressTile::StartDelayedAction::__l5::<lambda_6303bdb98b014513756cb7844297cea0> *v5; // rcx
  signed int v6; // ebx
  ProgressTile *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_hAction = 0LL;
    v2->_pInvoker = 0LL;
    v2->_cRepeats = 0;
    v2->_flDuration = 1.0;
  }
  else
  {
    v3 = 0LL;
  }
  obj = this->_spDelayTimer._obj;
  this->_spDelayTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  this->_spDelayTimer._obj = v3;
  v5 = (const ProgressTile::StartDelayedAction::__l5::<lambda_6303bdb98b014513756cb7844297cea0> *)v3;
  v6 = v3 == 0LL ? 0x8007000E : 0;
  if ( v5 )
  {
    v8 = this;
    v6 = DirectUI::SimpleTimer::SetHandler__lambda_6303bdb98b014513756cb7844297cea0___(v5, (HGADGET__ **)&v8);
    if ( v6 >= 0 )
      DirectUI::SimpleTimer::DelayedStart(this->_spDelayTimer._obj, this->_spDelayTimer._obj->_flDuration);
  }
  return (unsigned int)v6;
}
