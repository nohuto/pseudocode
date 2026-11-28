/*
 * XREFs of TcpValidateGlobalParameters @ 0x1C00BD4B0
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00A60E0 (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C0118A90 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // eax
  int v3; // eax
  int v4; // eax
  bool result; // al

  v1 = *(_DWORD *)(a1 + 16);
  result = 0;
  if ( v1 == -1 || (unsigned int)(1000 * v1 - 2000) <= 0x48C10 )
  {
    v2 = *(_DWORD *)(a1 + 20);
    if ( v2 > 0xC7 && v2 - 60001 > 0xFFFF159D )
    {
      v3 = *(_DWORD *)(a1 + 24);
      if ( (v3 == -1 || (unsigned int)(1000 * v3 - 30000) <= 0x7B982AD0)
        && (unsigned __int8)(*(_BYTE *)(a1 + 28) - 8) > 0xF6u
        && (unsigned __int8)(*(_BYTE *)(a1 + 4) - 3) > 0xFBu
        && (unsigned int)(*(_DWORD *)(a1 + 32) + 2) <= 6
        && (unsigned int)(*(_DWORD *)(a1 + 36) + 2) <= 6 )
      {
        v4 = *(_DWORD *)(a1 + 44);
        if ( v4 == -1 || v4 < 4 )
          return 1;
      }
    }
  }
  return result;
}
