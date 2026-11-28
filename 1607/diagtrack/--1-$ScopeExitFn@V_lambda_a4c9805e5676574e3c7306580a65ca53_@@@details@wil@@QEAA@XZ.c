/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a4c9805e5676574e3c7306580a65ca53_@@@details@wil@@QEAA@XZ @ 0x18007DEF4
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$0 @ 0x180055610 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180038AF0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a4c9805e5676574e3c7306580a65ca53_>::~ScopeExitFn<_lambda_a4c9805e5676574e3c7306580a65ca53_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(*(_QWORD *)a1 + 80LL));
  }
}
