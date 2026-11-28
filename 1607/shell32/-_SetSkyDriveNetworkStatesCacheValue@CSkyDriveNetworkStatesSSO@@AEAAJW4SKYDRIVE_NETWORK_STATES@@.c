/*
 * XREFs of ?_SetSkyDriveNetworkStatesCacheValue@CSkyDriveNetworkStatesSSO@@AEAAJW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x180065490
 * Callers:
 *     ?_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z @ 0x1800657A8 (-_UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAX_N@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CSkyDriveNetworkStatesSSO::_SetSkyDriveNetworkStatesCacheValue(__int64 a1, char a2)
{
  int Error; // r8d
  char *FileMappingW; // rax
  __int64 v7; // rcx
  LPVOID v8; // rax
  __int64 v9; // rcx

  Error = 0;
  if ( ((*(_QWORD *)(a1 + 96) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    FileMappingW = (char *)CreateFileMappingW(
                             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                             0LL,
                             4u,
                             0,
                             1u,
                             L"Local\\GlobalNetworkStatusCache");
    *(_QWORD *)(a1 + 96) = FileMappingW;
    if ( (unsigned __int64)(FileMappingW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      Error = ResultFromKnownLastError(v7);
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    else
    {
      Error = 0;
    }
  }
  if ( !*(_QWORD *)(a1 + 104) )
  {
    v8 = MapViewOfFile(*(HANDLE *)(a1 + 96), 2u, 0, 0, 1uLL);
    *(_QWORD *)(a1 + 104) = v8;
    if ( v8 )
      Error = 0;
    else
      Error = ResultFromKnownLastError(v9);
  }
  if ( Error >= 0 )
    **(_BYTE **)(a1 + 104) = a2;
  return (unsigned int)Error;
}
