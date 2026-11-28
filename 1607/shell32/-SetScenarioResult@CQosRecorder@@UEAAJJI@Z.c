/*
 * XREFs of ?SetScenarioResult@CQosRecorder@@UEAAJJI@Z @ 0x1801BE200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQosRecorder::SetScenarioResult(CQosRecorder *this, int a2, int a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 23) = a2;
  result = 0LL;
  *((_DWORD *)this + 24) = a3;
  return result;
}
