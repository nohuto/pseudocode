/*
 * XREFs of TcpListenerRemovePendingConnection @ 0x1C011E300
 * Callers:
 *     TcpResumeConnectionOnListener @ 0x1C011E460 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpListenerRemovePendingConnection(__int64 a1, __int64 a2, int a3)
{
  PVOID *v3; // rdi
  _DWORD *v4; // rax
  void *v5; // rbx

  v3 = (PVOID *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 208) )
  {
    while ( 1 )
    {
      v4 = *v3;
      if ( *((_QWORD *)*v3 + 1) == a2 && v4[4] == a3 )
        break;
      v3 = (PVOID *)*v3;
      if ( !*(_QWORD *)v4 )
        return;
    }
    v5 = *(void **)v4;
    ExFreePoolWithTag(*v3, 0);
    *v3 = v5;
  }
}
