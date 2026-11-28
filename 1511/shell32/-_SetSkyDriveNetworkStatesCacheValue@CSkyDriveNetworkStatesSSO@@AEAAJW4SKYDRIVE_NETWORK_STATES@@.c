/*
 * XREFs of ?_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1801274E8
 * Callers:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x180127320 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::_SetSkyDriveNetworkStatesCacheValue(__int64 a1, char a2)
{
  signed int Error; // r8d
  char *FileMappingW; // rax
  LPVOID v7; // rax

  Error = 0;
  if ( ((*(_QWORD *)(a1 + 72) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    FileMappingW = (char *)CreateFileMappingW(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             0LL,
                             4u,
                             0,
                             1u,
                             L"Local\\GlobalNetworkStatusCache");
    *(_QWORD *)(a1 + 72) = FileMappingW;
    if ( (unsigned __int64)(FileMappingW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    else
    {
      Error = 0;
    }
  }
  if ( !*(_QWORD *)(a1 + 80) )
  {
    v7 = MapViewOfFile(*(HANDLE *)(a1 + 72), 2u, 0, 0, 1uLL);
    *(_QWORD *)(a1 + 80) = v7;
    if ( v7 )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  if ( Error >= 0 )
    **(_BYTE **)(a1 + 80) = a2;
  return (unsigned int)Error;
}
