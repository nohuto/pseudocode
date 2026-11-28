/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_155350983c9f944dabf19ed0a6e61934_@@@details@wil@@QEAA@XZ @ 0x18007DF4C
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer_::_1_::dtor$2 @ 0x180059CA6 (_Microsoft--Diagnostics--CAsimovConstantEventBuffer--CAsimovConstantEventBuffer_--_1_--dtor$2.c)
 * Callees:
 *     deflateEnd @ 0x18004A3CC (deflateEnd.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_155350983c9f944dabf19ed0a6e61934_>::~ScopeExitFn<_lambda_155350983c9f944dabf19ed0a6e61934_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return deflateEnd(*(_QWORD **)a1);
  }
  return result;
}
