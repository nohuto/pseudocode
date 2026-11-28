/*
 * XREFs of _wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor$1 @ 0x1800D00C2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@D@boost@@QEAA@XZ @ 0x1800CA088 (--1-$shared_ptr@D@boost@@QEAA@XZ.c)
 */

__int64 __fastcall wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return boost::shared_ptr<char>::~shared_ptr<char>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
