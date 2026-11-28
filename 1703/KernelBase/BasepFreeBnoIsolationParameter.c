/*
 * XREFs of BasepFreeBnoIsolationParameter @ 0x180045E24
 * Callers:
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

void __fastcall BasepFreeBnoIsolationParameter(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v2; // rsi
  unsigned int v3; // edi
  __int64 v4; // rax
  void *v5; // rcx

  if ( a1 )
  {
    v1 = *(_QWORD **)(a1 + 24);
    if ( v1 )
    {
      v2 = *(unsigned int *)(a1 + 16);
      v3 = 0;
      if ( *(_DWORD *)(a1 + 16) )
      {
        v4 = 0LL;
        do
        {
          v5 = (void *)v1[v4];
          if ( v5 )
            NtClose(v5);
          v4 = ++v3;
        }
        while ( v3 < v2 );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    }
  }
}
