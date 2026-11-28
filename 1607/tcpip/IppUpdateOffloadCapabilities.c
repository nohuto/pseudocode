/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C009BCD4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C009BB60 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C0159CE4 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  int *v4; // r8
  char v5; // di
  char v6; // r9
  char v7; // cl
  char v8; // dl
  char v9; // r8
  char v10; // r8
  char v11; // dl
  char v13; // dl
  char v14; // cl
  char v15; // dl
  char v16; // cl
  char v17; // al
  char v18; // di
  char v19; // di
  char v20; // r8
  char v21; // dl
  char v22; // cl

  v4 = *(int **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 120) &= ~0x20u;
  *(_BYTE *)(a1 + 403) &= ~4u;
  v5 = *(_BYTE *)(a1 + 120);
  v6 = *(_BYTE *)(a1 + 403);
  if ( v4 == &Ipv4Global )
  {
    v13 = v5 ^ (v5 ^ (4 * ((*(_BYTE *)(a2 + 8) & 0xC0) == 64))) & 4;
    *(_BYTE *)(a1 + 120) = v13;
    v14 = v13 ^ (v13 ^ (8 * ((*(_BYTE *)(a2 + 8) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 120) = v14;
    v15 = v14 ^ (v14 ^ (16 * ((*(_BYTE *)(a2 + 8) & 0xC) == 4))) & 0x10;
    *(_BYTE *)(a1 + 120) = v15;
    v16 = v15 ^ (((*(_DWORD *)(a2 + 8) & 0x300) == 256) ^ v15) & 1;
    *(_BYTE *)(a1 + 120) = v16;
    v17 = v16 ^ (v16 ^ (2 * ((*(_BYTE *)(a2 + 8) & 3) == 1))) & 2;
    *(_BYTE *)(a1 + 120) = v17;
    v18 = v17 ^ (v17 ^ ((*(_DWORD *)(a2 + 40) != 0) << 6)) & 0x40;
    *(_BYTE *)(a1 + 120) = v18;
    v19 = ((*(_DWORD *)(a2 + 84) != 0) << 7) | v18 & 0x7F;
    *(_BYTE *)(a1 + 120) = v19;
    *(_BYTE *)(a1 + 121) ^= (*(_BYTE *)(a1 + 121) ^ (4 * ((*(_BYTE *)(a2 + 16) & 0xC0) == 64))) & 4;
    v20 = *(_BYTE *)(a1 + 121) ^ (*(_BYTE *)(a1 + 121) ^ (8 * ((*(_BYTE *)(a2 + 16) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 121) = v20;
    v21 = v20 ^ (v20 ^ (16 * ((*(_BYTE *)(a2 + 16) & 0xC) == 4))) & 0x10;
    *(_BYTE *)(a1 + 121) = v21;
    v22 = v21 ^ (((*(_DWORD *)(a2 + 16) & 0x300) == 256) ^ v21) & 1;
    *(_BYTE *)(a1 + 121) = v22;
    *(_BYTE *)(a1 + 121) = v22 ^ (v22 ^ (2 * ((*(_BYTE *)(a2 + 16) & 3) == 1))) & 2;
    *(_OWORD *)(a1 + 824) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 840) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 88);
    if ( (v19 & 1) == 0 )
      return IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
    if ( (v19 & 8) != 0 )
      *(_BYTE *)(a1 + 120) = v19 | 0x20;
  }
  else
  {
    v7 = v5 ^ (v5 ^ (4 * ((*(_BYTE *)(a2 + 24) & 0xC0) == 64))) & 4;
    *(_BYTE *)(a1 + 120) = v7;
    v8 = v7 ^ (v7 ^ (8 * ((*(_BYTE *)(a2 + 24) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 120) = v8;
    v9 = v8 & 0xEC | (16 * ((*(_BYTE *)(a2 + 24) & 0xC) == 4));
    *(_BYTE *)(a1 + 120) = v9;
    v10 = ((*(_DWORD *)(a2 + 96) != 0) << 7) | v9 & 0x7F;
    *(_BYTE *)(a1 + 120) = v10;
    *(_BYTE *)(a1 + 121) ^= (*(_BYTE *)(a1 + 121) ^ (4 * ((*(_BYTE *)(a2 + 32) & 0xC0) == 64))) & 4;
    v11 = *(_BYTE *)(a1 + 121) ^ (*(_BYTE *)(a1 + 121) ^ (8 * ((*(_BYTE *)(a2 + 32) & 0x30) == 16))) & 8;
    *(_BYTE *)(a1 + 121) = v11;
    *(_BYTE *)(a1 + 121) = v11 & 0xEC | (16 * ((*(_BYTE *)(a2 + 32) & 0xC) == 4));
    *(_OWORD *)(a1 + 852) = *(_OWORD *)(a2 + 92);
    if ( (v10 & 8) != 0 )
      *(_BYTE *)(a1 + 120) = v10 | 0x20;
  }
  if ( (*(_BYTE *)(a1 + 120) & 4) != 0 )
    *(_BYTE *)(a1 + 403) = v6 | 4;
  return IppNotifyInterfaceChange(a1, 0LL, 0LL, 0LL);
}
