/*
 * XREFs of MapSAToRpcSA @ 0x18001E2C0
 * Callers:
 *     RegSaveKeyExW @ 0x180007210 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalA @ 0x18001DBE0 (RegCreateKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegSaveKeyExA @ 0x1800CAD70 (RegSaveKeyExA.c)
 * Callees:
 *     MapSDToRpcSD @ 0x18001F618 (MapSDToRpcSD.c)
 */

__int64 __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  unsigned int v5; // edx

  *(_QWORD *)(a2 + 8) = 0LL;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    v5 = MapSDToRpcSD(v4);
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 0;
    v5 = 0;
  }
  if ( !v5 )
  {
    *(_DWORD *)a2 = *(_DWORD *)a1;
    *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  }
  return v5;
}
