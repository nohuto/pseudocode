/*
 * XREFs of HidpGetCollectionDescriptor @ 0x1C0006480
 * Callers:
 *     AllocCollectionResources @ 0x1C00226C0 (AllocCollectionResources.c)
 * Callees:
 *     memmove @ 0x1C00074C0 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // esi
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  if ( !v4 )
    goto LABEL_11;
  v7 = *(_DWORD *)(a1 + 96);
  v8 = 0;
  if ( !v7 )
    goto LABEL_11;
  while ( *(unsigned __int8 *)(v4 + 40LL * v8 + 4) != a2 )
  {
    if ( ++v8 >= v7 )
      goto LABEL_11;
  }
  v9 = v4 + 40LL * v8;
  if ( v9 )
  {
    v10 = *a4;
    if ( *a4 < *(unsigned __int16 *)(v9 + 26) )
      v5 = -1073741306;
    else
      v10 = *(unsigned __int16 *)(v9 + 26);
    memmove(a3, *(const void **)(v9 + 32), v10);
    result = v5;
    *a4 = *(unsigned __int16 *)(v9 + 26);
  }
  else
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    return 3221225534LL;
  }
  return result;
}
