/*
 * XREFs of FlpCleanupProviderState @ 0x1C019F23C
 * Callers:
 *     Fl68Cleanup @ 0x1C01A6900 (Fl68Cleanup.c)
 *     Fl48Cleanup @ 0x1C01A69D0 (Fl48Cleanup.c)
 *     Fl4tCleanup @ 0x1C01A6AA0 (Fl4tCleanup.c)
 *     Fl6tCleanup @ 0x1C01A6C50 (Fl6tCleanup.c)
 *     FlRdmaCleanup @ 0x1C01A7DD0 (FlRdmaCleanup.c)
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
