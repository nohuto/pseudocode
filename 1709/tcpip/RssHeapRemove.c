/*
 * XREFs of RssHeapRemove @ 0x1C009BBEC
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C0241828 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C009BCC4 (RssCompareProcessors.c)
 */

char __fastcall RssHeapRemove(_BYTE *a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r15
  unsigned __int8 v5; // bp
  __int64 v6; // rax
  unsigned __int8 v7; // bl
  __int64 v8; // r9
  __int64 v9; // r13
  _BYTE *v10; // rsi
  unsigned __int8 v11; // di
  char v12; // r14
  char v13; // r12
  __int64 v14; // rax
  char v15; // di
  unsigned __int8 v17; // [rsp+68h] [rbp+20h]

  v4 = *a1;
  v5 = a4 - 1;
  v17 = 0;
  v6 = (unsigned __int8)(a4 - 1);
  v7 = 1;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  v11 = 2;
  v12 = a1[v6];
  for ( *a1 = v12; v7 < v5; v11 = v15 + 2 )
  {
    if ( v11 < v5 )
    {
      LOBYTE(a2) = v10[v7];
      if ( (unsigned __int8)RssCompareProcessors((unsigned __int8)v10[v11], a2, v9, v8) )
        v7 = v11;
    }
    LOBYTE(a2) = v12;
    v13 = v10[v7];
    LOBYTE(a1) = v13;
    if ( !(unsigned __int8)RssCompareProcessors(a1, a2, v9, v8) )
      break;
    v14 = v17;
    v17 = v7;
    v10[v14] = v13;
    v10[v7] = v12;
    v15 = 2 * v7;
    v7 = 2 * v7 + 1;
  }
  return v4;
}
