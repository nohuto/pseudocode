/*
 * XREFs of HidpGetCollectionInformation @ 0x1C00070C0
 * Callers:
 *     InitializeCollection @ 0x1C0027730 (InitializeCollection.c)
 * Callees:
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0013400 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall HidpGetCollectionInformation(__int64 a1, unsigned int a2, void *a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 v10; // rsi
  unsigned int v11; // r11d
  unsigned int v12; // eax
  __int64 v13; // rdx
  char v14; // cl
  unsigned int v15; // eax
  __int64 result; // rax
  int Src; // [rsp+20h] [rbp-28h] BYREF
  char v18; // [rsp+24h] [rbp-24h]
  __int16 v19; // [rsp+26h] [rbp-22h]
  __int16 v20; // [rsp+28h] [rbp-20h]
  __int16 v21; // [rsp+2Ah] [rbp-1Eh]

  v4 = *(_QWORD *)(a1 + 88);
  v5 = 0;
  v10 = 0LL;
  if ( !v4 )
    goto LABEL_11;
  v11 = *(_DWORD *)(a1 + 96);
  v12 = 0;
  if ( !v11 )
    goto LABEL_11;
  while ( 1 )
  {
    v13 = 40LL * v12;
    if ( *(unsigned __int8 *)(v4 + v13 + 4) == a2 )
      break;
    if ( ++v12 >= v11 )
      goto LABEL_11;
  }
  v10 = v13 + v4;
  if ( !(v13 + v4) )
  {
LABEL_11:
    TraceLoggingGetCollectionDescFailed(a1, a2);
    if ( !v10 )
      return 3221225534LL;
  }
  Src = *(unsigned __int16 *)(v10 + 26);
  v14 = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL);
  v19 = *(_WORD *)(a1 + 32);
  v20 = *(_WORD *)(a1 + 34);
  v21 = *(_WORD *)(a1 + 36);
  v15 = *a4;
  v18 = v14;
  if ( v15 < 0xC )
    v5 = -1073741306;
  else
    v15 = 12;
  memmove(a3, &Src, v15);
  result = v5;
  *a4 = 12;
  return result;
}
