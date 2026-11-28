/*
 * XREFs of TcpUpdateGlobalExParameters @ 0x1C011A920
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00AF69C (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011A390 (TcpSetAllGlobalExParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpUpdateGlobalExParameters(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // r9
  char v4; // r9
  char v5; // al
  char result; // al

  if ( *(_WORD *)a2 != 0xFFFF )
  {
    *(_WORD *)(a1 + 204) = *(_WORD *)a2;
    *(_BYTE *)(a1 + 216) = 1;
  }
  v2 = *(_BYTE *)(a2 + 4);
  if ( v2 != -1 )
    *(_BYTE *)(a1 + 208) = v2;
  v3 = *(_BYTE *)(a2 + 8);
  if ( v3 != -1 )
    *(_BYTE *)(a1 + 212) = v3 != 0;
  v4 = *(_BYTE *)(a2 + 9);
  if ( v4 != -1 )
    *(_BYTE *)(a1 + 213) = v4 != 0;
  v5 = *(_BYTE *)(a2 + 10);
  if ( v5 != -1 )
    *(_BYTE *)(a1 + 214) = v5;
  result = *(_BYTE *)(a2 + 11);
  if ( result != -1 )
    *(_BYTE *)(a1 + 215) = result != 0;
  return result;
}
