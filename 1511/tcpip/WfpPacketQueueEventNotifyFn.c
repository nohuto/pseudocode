/*
 * XREFs of WfpPacketQueueEventNotifyFn @ 0x1C01369C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpDerefOrderEntry @ 0x1C0136748 (WfpDerefOrderEntry.c)
 *     WfpRefOrderEntry @ 0x1C0137064 (WfpRefOrderEntry.c)
 */

__int64 __fastcall WfpPacketQueueEventNotifyFn(int a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rax

  v5 = 0;
  if ( a1 > 0 )
  {
    if ( a1 <= 3 )
    {
      WfpRefOrderEntry(a5);
      v8 = FwppNetBufferListAssociateContext(0LL, a3, a4, a5, 7LL, 0LL, 0LL, WfpPacketQueueEventNotifyFn, 0LL, 0);
      if ( v8 )
        return (unsigned int)v8;
    }
    else if ( a1 == 5 )
    {
      WfpDerefOrderEntry(a5);
    }
  }
  return v5;
}
