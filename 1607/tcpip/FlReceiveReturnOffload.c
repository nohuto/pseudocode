/*
 * XREFs of FlReceiveReturnOffload @ 0x1C0186BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlReceiveReturnOffload(__int64 a1, void *a2, struct _NET_BUFFER_LIST *a3)
{
  __int64 v3; // rdi
  ULONG v4; // ebx
  SLIST_HEADER *Alignment; // rax

  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  Alignment = (SLIST_HEADER *)a3;
  if ( a3 )
  {
    do
    {
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
      ++v4;
    }
    while ( Alignment );
  }
  NdisOffloadTcpReceiveReturn(a2, a3);
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 72), v4);
}
