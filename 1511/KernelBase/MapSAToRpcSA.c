/*
 * XREFs of MapSAToRpcSA @ 0x180068784
 * Callers:
 *     RegSaveKeyExW @ 0x1800059B0 (RegSaveKeyExW.c)
 *     RegCreateKeyExInternalW @ 0x18001BEC0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x1800685A0 (RegCreateKeyExInternalA.c)
 *     RegSaveKeyExA @ 0x1800B59C0 (RegSaveKeyExA.c)
 * Callees:
 *     MapSDToRpcSD @ 0x180022D50 (MapSDToRpcSD.c)
 */

__int64 __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdx
  void *v5; // rcx
  ULONG v6; // edx

  v4 = (_QWORD *)(a2 + 8);
  *v4 = 0LL;
  v5 = *(void **)(a1 + 8);
  if ( v5 )
  {
    v6 = MapSDToRpcSD(v5, (__int64)v4);
  }
  else
  {
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 0;
    v6 = 0;
  }
  if ( !v6 )
  {
    *(_DWORD *)a2 = *(_DWORD *)a1;
    *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  }
  return v6;
}
