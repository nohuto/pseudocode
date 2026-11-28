/*
 * XREFs of MPh_AcquireMpSuspendResumeLock @ 0x1C0007CFC
 * Callers:
 *     MPf_ResumeController @ 0x1C0004D70 (MPf_ResumeController.c)
 *     MPf_SuspendController @ 0x1C0007D70 (MPf_SuspendController.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MPh_AcquireMpSuspendResumeLock(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  KeWaitForSingleObject(a1 + 205, Executive, 0, 0, 0LL);
  result = a1[2];
  v3 = *(_QWORD *)(result + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 726421581;
    *(_QWORD *)(v4 + 8) = a1[139];
    result = a1[138];
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 16) = result;
  }
  return result;
}
