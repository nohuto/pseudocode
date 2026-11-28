/*
 * XREFs of ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802E20E0
 * Callers:
 *     ?OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802EC290 (-OnAttach@CAppListTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___ @ 0x1802E15C8 (DirectUI--SimpleTimer--SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___.c)
 */

__int64 __fastcall CRearrangeBehavior::OnAttach(CRearrangeBehavior *this, DirectUI::Element *pe)
{
  DirectUI::SimpleTimer *v3; // rax
  DirectUI::SimpleTimer *v4; // rbx
  DirectUI::SimpleTimer *obj; // rsi
  __int64 result; // rax
  CRearrangeBehavior *v7; // [rsp+30h] [rbp+8h] BYREF

  this->_pAttachedElement = pe;
  v3 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    v3->_hAction = 0LL;
    v3->_pInvoker = 0LL;
    v3->_cRepeats = -1;
    v3->_flDuration = 0.050000001;
  }
  else
  {
    v4 = 0LL;
  }
  obj = this->_spReflowTimer._obj;
  this->_spReflowTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  this->_spReflowTimer._obj = v4;
  result = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    v7 = this;
    return DirectUI::SimpleTimer::SetHandler__lambda_eea6bd9ad18ab1b359e0d77fd3d0376c___(
             (const CRearrangeBehavior::OnAttach::__l5::<lambda_eea6bd9ad18ab1b359e0d77fd3d0376c> *)v4,
             &v7);
  }
  return result;
}
