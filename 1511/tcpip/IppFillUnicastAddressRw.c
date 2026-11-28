/*
 * XREFs of IppFillUnicastAddressRw @ 0x1C0063050
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00605C0 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // r8d
  __int64 v13; // r9
  unsigned int v14; // r11d
  _DWORD *v15; // r10
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int v18; // eax
  __int64 v19; // r10
  __int64 v20; // r9
  char result; // al

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = (v4 + (v5 >> 1)) >> 8;
  *(_DWORD *)(a2 + 24) = 0;
  v7 = *(_DWORD *)(a1 + 144);
  if ( v7 == -1 )
  {
    v9 = 0xFFFFFFFFLL;
  }
  else
  {
    v8 = v6 - *(_DWORD *)(a1 + 148);
    if ( v8 >= v7 )
      v9 = 0LL;
    else
      v9 = v7 - v8;
  }
  v10 = IppTicksToSeconds(v9, 0LL);
  *v15 = v10;
  v16 = *(_DWORD *)(v13 + 140);
  if ( v16 == v14 )
  {
    v11 = v14;
  }
  else
  {
    v17 = v12 - *(_DWORD *)(v13 + 148);
    if ( v17 < v16 )
      v11 = v16 - v17;
  }
  v18 = IppTicksToSeconds((unsigned int)v11, v11);
  *(_DWORD *)(v19 + 4) = v18;
  *(_DWORD *)(v19 + 8) = (int)(*(_DWORD *)(v20 + 60) << 24) >> 28;
  *(_DWORD *)(v19 + 12) = (int)(*(_DWORD *)(v20 + 60) << 28) >> 28;
  *(_BYTE *)(v19 + 16) = *(_BYTE *)(v20 + 156);
  *(_BYTE *)(v19 + 17) = *(_BYTE *)(v20 + 56) & 1;
  *(_DWORD *)(v19 + 20) = *(_DWORD *)(v20 + 168);
  result = *(_BYTE *)(v20 + 56) >> 7;
  *(_BYTE *)(v19 + 24) = result;
  return result;
}
