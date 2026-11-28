/*
 * XREFs of ?Execute@CExecuteCommon@@UEAAJXZ @ 0x1802211B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExecuteCommon::Execute(CExecuteCommon *this)
{
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))this + 12))(
           *((_QWORD *)this - 1),
           *((_QWORD *)this + 11),
           0LL);
}
