/*
 * XREFs of ?Release@CFilterEventSink@@UEAAKXZ @ 0x18044E3C0
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x18044E5CC (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     ??_GCFilterEventSink@@AEAAPEAXI@Z @ 0x18044D3D8 (--_GCFilterEventSink@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFilterEventSink::Release(CFilterEventSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFilterEventSink::`scalar deleting destructor'(this);
  return v1;
}
