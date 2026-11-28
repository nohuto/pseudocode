/*
 * XREFs of IppValidateGlobalRwParameters @ 0x1C0098DC8
 * Callers:
 *     IppInitializeProtocolSettings @ 0x1C0099CF0 (IppInitializeProtocolSettings.c)
 *     IppValidateSetAllGlobalParameters @ 0x1C015B5FC (IppValidateSetAllGlobalParameters.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C00331E0 (Ipv4AddressType.c)
 */

__int64 __fastcall IppValidateGlobalRwParameters(int *a1, __int64 a2)
{
  int v3; // edx
  int v4; // r8d
  int v5; // edx
  unsigned int v6; // r9d
  int v7; // r10d
  unsigned int v8; // edx
  int v9; // r11d
  int v10; // r10d
  int v11; // eax
  int v12; // eax
  int v13; // edx
  bool v15; // zf

  if ( *(_DWORD *)a2 != -1 && a1 == &Ipv4Global && *(_DWORD *)a2 )
    return 3221225485LL;
  v3 = *(_DWORD *)(a2 + 4);
  if ( v3 == -1 )
  {
    v4 = a1[4425];
  }
  else
  {
    v4 = 2 * v3;
    if ( (unsigned int)(2 * v3) >> 1 != v3 )
      v4 = -1;
  }
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 == -1 )
  {
    v6 = a1[4421];
  }
  else
  {
    v6 = 2 * v5;
    if ( (unsigned int)(2 * v5) >> 1 != v5 )
      v6 = -1;
  }
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 == -1 )
  {
    v8 = a1[4422];
  }
  else
  {
    v8 = 2 * v7;
    if ( (unsigned int)(2 * v7) >> 1 != v7 )
      v8 = -1;
  }
  v9 = *(_DWORD *)(a2 + 20);
  if ( v9 == -1 )
  {
    v10 = a1[4424];
  }
  else
  {
    v10 = 2 * v9;
    if ( (unsigned int)(2 * v9) >> 1 != v9 )
      v10 = -1;
  }
  if ( v8 <= v6
    && v10 + v4 < v8
    && (unsigned int)(*(_DWORD *)(a2 + 24) - 256) > 0xFFFFFEFE
    && ((v11 = *(_DWORD *)(a2 + 120), v11 == -1) || a1 != &Ipv6Global && (unsigned int)(v11 - 352) <= 0xE0)
    && *(_BYTE *)(a2 + 44) == 0xFF
    && (unsigned int)(*(_DWORD *)(a2 + 60) - 101) > 0xFFFFFF99
    && ((v12 = *(_DWORD *)(a2 + 64), v12 == -1)
     || v12 >= 0 && (v12 <= 1 ? (v15 = a1 == &Ipv4Global) : (v15 = v12 == 2), v15))
    && (unsigned int)(*(_DWORD *)(a2 + 88) + 1) <= 3
    && (unsigned int)(*(_DWORD *)(a2 + 92) + 1) <= 3
    && ((v13 = *(_DWORD *)(a2 + 96), v13 == -1) || (unsigned int)(v13 - 2) <= 2 && (v13 != 2 || a1 != &Ipv6Global))
    && (unsigned int)(*(_DWORD *)(a2 + 100) - 4) > 0xFFFFFFFA
    && (a1 != &Ipv4Global
     || (*(_DWORD *)(a2 + 68) == -1 || Ipv4AddressType((const UCHAR *)(a2 + 68)) == NlatUnicast)
     && (unsigned int)(*(_DWORD *)(a2 + 84) - 33) > 0xFFFFFFDD
     && (unsigned __int8)(*(_BYTE *)(a2 + 128) - 1) > 0xFDu) )
  {
    return 0LL;
  }
  else
  {
    return 3221225485LL;
  }
}
