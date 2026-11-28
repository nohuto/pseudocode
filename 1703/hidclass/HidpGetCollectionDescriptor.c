/*
 * XREFs of HidpGetCollectionDescriptor @ 0x1C00068F0
 * Callers:
 *     AllocCollectionResources @ 0x1C00271F0 (AllocCollectionResources.c)
 * Callees:
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionDescriptor(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v9; // rbx
  unsigned int v10; // r11d
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v9 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  v10 = *(_DWORD *)(a1 + 96);
  v11 = 0;
  if ( !v10 )
    goto LABEL_11;
  while ( 1 )
  {
    v12 = 40LL * v11;
    if ( *(unsigned __int8 *)(v4 + v12 + 4) == a2 )
      break;
    if ( ++v11 >= v10 )
      goto LABEL_11;
  }
  v9 = v12 + v4;
  if ( !(v12 + v4) )
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    if ( !v9 )
      return 3221225534LL;
  }
  v13 = *a4;
  if ( *a4 < *(unsigned __int16 *)(v9 + 26) )
    v5 = -1073741306;
  else
    v13 = *(unsigned __int16 *)(v9 + 26);
  memmove(a3, *(const void **)(v9 + 32), v13);
  result = v5;
  *a4 = *(unsigned __int16 *)(v9 + 26);
  return result;
}
