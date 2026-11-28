/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_03b6773392d2d5fff2895bf440419bad_@@@details@wil@@QEAA@XZ @ 0x1800D7680
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$2 @ 0x18008FAC7 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$2.c)
 * Callees:
 *     deflateEnd @ 0x180081164 (deflateEnd.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_03b6773392d2d5fff2895bf440419bad_>::~ScopeExitFn<_lambda_03b6773392d2d5fff2895bf440419bad_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return deflateEnd(*(_QWORD *)a1);
  }
  return result;
}
