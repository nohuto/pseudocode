/*
 * XREFs of StmInitialize @ 0x1800DB020
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800DBF80 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800DC718 (PerfpNotifyAndCollect.c)
 * Callees:
 *     <none>
 */

BOOL (__stdcall *__fastcall StmInitialize(
        _QWORD *a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        BOOL (__stdcall *a5)(LPWCH penv)))(LPWCH penv)
{
  BOOL (__stdcall *result)(LPWCH); // rax

  a1[2] = 0LL;
  a1[3] = (unsigned int)a2 + 24;
  if ( a3 && a4 )
  {
    result = a5;
    a1[6] = a5;
    a1[4] = a3;
    a1[5] = a4;
  }
  else
  {
    a1[6] = 0LL;
    a1[4] = PerfpAllocate;
    result = FreeEnvironmentStringsW;
    a1[5] = FreeEnvironmentStringsW;
  }
  a1[1] = a1;
  *a1 = a1;
  return result;
}
