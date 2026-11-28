/*
 * XREFs of TcpValidateGlobalParameters @ 0x1C00C2840
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00AF69C (TcpInitializeNsiObject.c)
 *     TcpSetAllGlobalParameters @ 0x1C011A440 (TcpSetAllGlobalParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpValidateGlobalParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // eax
  int v3; // eax
  bool result; // al

  v1 = *(_DWORD *)(a1 + 16);
  result = (v1 == -1 || (unsigned int)(1000 * v1 - 2000) <= 0x48C10)
        && (v2 = *(_DWORD *)(a1 + 20), v2 > 0xC7)
        && v2 - 60001 > 0xFFFF159D
        && ((v3 = *(_DWORD *)(a1 + 24), v3 == -1) || (unsigned int)(1000 * v3 - 30000) <= 0x7B982AD0)
        && (unsigned __int8)(*(_BYTE *)(a1 + 28) - 8) > 0xF6u
        && (unsigned __int8)(*(_BYTE *)(a1 + 4) - 3) > 0xFBu
        && (unsigned int)(*(_DWORD *)(a1 + 32) + 2) <= 6
        && (unsigned int)(*(_DWORD *)(a1 + 36) + 2) <= 6;
  return result;
}
