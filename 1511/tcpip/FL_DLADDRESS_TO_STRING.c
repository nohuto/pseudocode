/*
 * XREFs of FL_DLADDRESS_TO_STRING @ 0x1C017AF64
 * Callers:
 *     FlpPCFLogEvent @ 0x1C017C218 (FlpPCFLogEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FL_DLADDRESS_TO_STRING(__int64 a1, _BYTE *a2, unsigned int a3)
{
  _WORD *v5; // r9
  __int64 v6; // rdi
  unsigned int v7; // r11d
  unsigned int v8; // edx
  __int16 v9; // ax
  __int16 v10; // ax
  unsigned int v11; // ecx

  if ( a3 )
  {
    v5 = (_WORD *)(a1 + 4);
    v6 = a3;
    do
    {
      v7 = *a2 >> 4;
      v8 = *a2 & 0xF;
      v9 = v7 + 48;
      if ( v7 >= 0xA )
        v9 = v7 + 55;
      *(v5 - 2) = v9;
      v10 = v8 + 48;
      if ( v8 >= 0xA )
        v10 = v8 + 55;
      *(v5 - 1) = v10;
      ++a2;
      *v5 = 45;
      v5 += 3;
      --v6;
    }
    while ( v6 );
    v11 = a3 + 2 * a3 - 1;
  }
  else
  {
    v11 = 0;
  }
  *(_WORD *)(a1 + 2LL * v11) = 0;
  return v11 + 1;
}
