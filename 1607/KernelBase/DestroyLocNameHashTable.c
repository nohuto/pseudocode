/*
 * XREFs of DestroyLocNameHashTable @ 0x1800A9A18
 * Callers:
 *     NlsProcessDestroy @ 0x1800AC40C (NlsProcessDestroy.c)
 * Callees:
 *     <none>
 */

char DestroyLocNameHashTable()
{
  char *v0; // rax
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *v3; // r8
  _QWORD *v4; // rbx

  v0 = (char *)qword_1801F3330;
  if ( qword_1801F3330 )
  {
    v1 = 0LL;
    v2 = 128LL;
    do
    {
      v3 = *(_QWORD **)&v0[v1];
      if ( v3 )
      {
        do
        {
          v4 = (_QWORD *)v3[11];
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = v4;
        }
        while ( v4 );
        v0 = (char *)qword_1801F3330;
      }
      v1 += 8LL;
      --v2;
    }
    while ( v2 );
    if ( v0 )
      LOBYTE(v0) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1801F3330);
    qword_1801F3330 = 0LL;
  }
  return (char)v0;
}
