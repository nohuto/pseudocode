/*
 * XREFs of ?Release@CPenProcess@@QEAAKXZ @ 0x180004568
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180001AB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800042F4 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     ??1CPenProcess@@QEAA@XZ @ 0x1800044B0 (--1CPenProcess@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Release(CPenProcess *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 282);
  if ( !v2 && this )
  {
    CPenProcess::~CPenProcess(this);
    operator delete(this);
  }
  return v2;
}
