/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor$1 @ 0x180093542
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800B7588 (--1-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetNextTrigger_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::shared_ptr<Microsoft::Diagnostics::ITrigger>::~shared_ptr<Microsoft::Diagnostics::ITrigger>(*(_QWORD *)(a2 + 168));
  }
  return result;
}
