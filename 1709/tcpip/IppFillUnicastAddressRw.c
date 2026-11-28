/*
 * XREFs of IppFillUnicastAddressRw @ 0x1C001DCEC
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppFillUnicastAddressRw(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  unsigned int v7; // edx
  unsigned int v8; // ecx
  int v9; // eax
  unsigned __int64 v10; // r8
  unsigned int v11; // r11d
  unsigned int v12; // ecx
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  char result; // al

  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  v6 = v4 + (v5 >> 1);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  v7 = 0;
  v8 = *(_DWORD *)(a1 + 144);
  v9 = -1;
  v10 = v6 >> 8;
  if ( v8 == -1 )
  {
    v12 = -1;
  }
  else
  {
    v11 = v10 - *(_DWORD *)(a1 + 148);
    if ( v11 >= v8 )
    {
      v12 = 0;
      goto LABEL_5;
    }
    v12 = v8 - v11;
  }
  if ( v12 != -1 )
  {
LABEL_5:
    v13 = v12 >> 1;
    goto LABEL_6;
  }
  v13 = -1;
LABEL_6:
  *(_DWORD *)a2 = v13;
  v14 = *(_DWORD *)(a1 + 140);
  if ( v14 == -1 )
  {
    v7 = -1;
  }
  else
  {
    v15 = v10 - *(_DWORD *)(a1 + 148);
    if ( v15 >= v14 )
    {
LABEL_10:
      v9 = v7 >> 1;
      goto LABEL_11;
    }
    v7 = v14 - v15;
  }
  if ( v7 != -1 )
    goto LABEL_10;
LABEL_11:
  *(_DWORD *)(a2 + 4) = v9;
  *(_DWORD *)(a2 + 8) = (int)(*(_DWORD *)(a1 + 60) << 24) >> 28;
  *(_DWORD *)(a2 + 12) = (int)(*(_DWORD *)(a1 + 60) << 28) >> 28;
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 156);
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(a1 + 56) & 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 168);
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 56) >> 7;
  result = *(_BYTE *)(a1 + 138);
  *(_BYTE *)(a2 + 25) = result;
  return result;
}
