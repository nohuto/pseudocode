/*
 * XREFs of ?ElementProviderFromPoint@CoverWindowAcc@@UEAAJNNPEAPEAUIRawElementProviderFragment@@@Z @ 0x180472960
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::ElementProviderFromPoint(
        CoverWindowAcc *this,
        long double __formal,
        long double a3,
        IRawElementProviderFragment **retVal)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (**(__int64 (__fastcall ***)(Geometry::CRect *, GUID *, IRawElementProviderFragment **))&this[-1].m_boundingRect.left)(
         &this[-1].m_boundingRect,
         &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
         retVal);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x102u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v4);
  return v5;
}
