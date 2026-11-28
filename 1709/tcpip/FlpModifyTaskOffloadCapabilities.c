/*
 * XREFs of FlpModifyTaskOffloadCapabilities @ 0x1C0009EE8
 * Callers:
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall FlpModifyTaskOffloadCapabilities(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // rcx
  int v4; // r8d
  unsigned __int8 result; // al

  v2 = *(_BYTE *)(a1 + 984) == 14;
  v3 = a2 + 112;
  v4 = 2;
  if ( !v2 )
    v4 = 16;
  result = *(_BYTE *)(a2 + 1);
  if ( result < 2u )
    v3 = 0LL;
  if ( (v4 & *(_DWORD *)(a2 + 12)) == 0 )
  {
    *(_DWORD *)(a2 + 16) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 12) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 4)) == 0 )
  {
    *(_DWORD *)(a2 + 8) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 4) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 28)) == 0 )
  {
    *(_DWORD *)(a2 + 32) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 20)) == 0 )
  {
    *(_DWORD *)(a2 + 24) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 20) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 36)) == 0 )
  {
    *(_DWORD *)(a2 + 48) &= 0xFFFFFFF0;
    *(_DWORD *)(a2 + 36) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 80)) == 0 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_DWORD *)(a2 + 88) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 92)) == 0 )
  {
    *(_QWORD *)(a2 + 92) = 0LL;
    *(_DWORD *)(a2 + 100) = 0;
  }
  if ( (v4 & *(_DWORD *)(a2 + 52)) == 0 )
  {
    *(_DWORD *)(a2 + 72) &= 0xFFFFF000;
    *(_DWORD *)(a2 + 76) &= 0xFFFF0000;
    *(_DWORD *)(a2 + 52) = 0;
  }
  if ( result >= 2u && (v4 & *(_DWORD *)v3) == 0 )
  {
    *(_DWORD *)v3 = 0;
    *(_QWORD *)(v3 + 5) = 0LL;
    *(_BYTE *)(v3 + 4) = 0;
    *(_BYTE *)(v3 + 13) = 0;
    *(_DWORD *)(v3 + 16) = 0;
  }
  return result;
}
