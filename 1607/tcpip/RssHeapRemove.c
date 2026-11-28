/*
 * XREFs of RssHeapRemove @ 0x1C0090D2C
 * Callers:
 *     RssSelectStaticProcessors @ 0x1C021812C (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x1C0090DFC (RssCompareProcessors.c)
 */

char __fastcall RssHeapRemove(_BYTE *a1, __int64 a2, __int64 a3, char a4)
{
  char v4; // r15
  unsigned __int8 v5; // si
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r13
  _BYTE *v9; // rdi
  unsigned __int8 v10; // bl
  char v11; // r14
  unsigned __int8 v12; // al
  unsigned __int8 v13; // bp
  unsigned __int8 v14; // r15
  char v15; // r12
  __int64 v16; // rax
  char v18; // [rsp+60h] [rbp+8h]

  v4 = *a1;
  v5 = a4 - 1;
  v18 = *a1;
  v6 = (unsigned __int8)(a4 - 1);
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v10 = 2;
  v11 = a1[v6];
  v12 = 1;
  *a1 = v11;
  v13 = 1;
  if ( v5 > 1u )
  {
    v14 = 0;
    do
    {
      if ( v10 < v5 )
      {
        LOBYTE(a2) = v9[v12];
        if ( (unsigned __int8)RssCompareProcessors((unsigned __int8)v9[v10], a2, v8, v7) )
          v13 = v10;
      }
      LOBYTE(a2) = v11;
      v15 = v9[v13];
      LOBYTE(a1) = v15;
      if ( !(unsigned __int8)RssCompareProcessors(a1, a2, v8, v7) )
        break;
      v16 = v14;
      v14 = v13;
      v9[v16] = v15;
      v9[v13] = v11;
      v12 = 2 * v13 + 1;
      v10 = 2 * v13 + 2;
      v13 = v12;
    }
    while ( v12 < v5 );
    return v18;
  }
  return v4;
}
