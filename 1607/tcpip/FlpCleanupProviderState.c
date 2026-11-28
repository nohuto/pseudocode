/*
 * XREFs of FlpCleanupProviderState @ 0x1C0186468
 * Callers:
 *     Fl68Cleanup @ 0x1C018CB60 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C018CC00 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C018CCD0 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C018CE50 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C018DF40 (FlRdmaCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpCleanupProviderState(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)a1 )
  {
    NetioFreeStackBlock(*(_QWORD *)(a1 + 752), 1112763462LL);
    IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 616));
    FsbDestroyPool(*(_QWORD *)(a1 + 536));
    return FsbDestroyPool(*(_QWORD *)(a1 + 528));
  }
  return result;
}
