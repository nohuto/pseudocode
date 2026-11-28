/*
 * XREFs of HidpGetCollectionInformation @ 0x1C0006AA0
 * Callers:
 *     InitializeCollection @ 0x1C0022B30 (InitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C00074C0 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F920 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // r10
  unsigned int v5; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rbp
  char v11; // cl
  unsigned int v12; // eax
  __int64 result; // rax
  int Src; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+24h] [rbp-24h]
  __int16 v16; // [rsp+26h] [rbp-22h]
  __int16 v17; // [rsp+28h] [rbp-20h]
  __int16 v18; // [rsp+2Ah] [rbp-1Eh]

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  if ( !v4 )
    goto LABEL_11;
  v8 = *(_DWORD *)(a1 + 96);
  v9 = 0;
  if ( !v8 )
    goto LABEL_11;
  while ( *(unsigned __int8 *)(v4 + 40LL * v9 + 4) != a2 )
  {
    if ( ++v9 >= v8 )
      goto LABEL_11;
  }
  v10 = v4 + 40LL * v9;
  if ( v10 )
  {
    Src = *(unsigned __int16 *)(v10 + 26);
    v11 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
    v16 = *(_WORD *)(a1 + 32);
    v17 = *(_WORD *)(a1 + 34);
    v18 = *(_WORD *)(a1 + 36);
    v12 = *a4;
    v15 = v11;
    if ( v12 < 0xC )
      v5 = -1073741306;
    else
      v12 = 12;
    memmove(a3, &Src, v12);
    result = v5;
    *a4 = 12;
  }
  else
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    return 3221225534LL;
  }
  return result;
}
