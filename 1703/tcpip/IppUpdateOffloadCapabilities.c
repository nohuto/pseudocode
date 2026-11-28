/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C008CA9C
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C008C980 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C015D4C0 (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008C480 (IppNotifyInterfaceChange.c)
 */

_QWORD *__fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  int *v4; // r8
  char v5; // si
  char v6; // r9
  char v7; // dl
  char v8; // cl
  char v9; // dl
  char v10; // r8
  char v11; // cl
  char v12; // dl
  char v14; // cl
  char v15; // dl
  char v16; // cl
  char v17; // r8
  char v18; // dl
  char v19; // cl
  char v20; // cl
  char v21; // dl
  char v22; // cl
  char v23; // dl

  v4 = *(int **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 120) &= ~0x20u;
  *(_BYTE *)(a1 + 403) &= ~4u;
  v5 = *(_BYTE *)(a1 + 120);
  v6 = *(_BYTE *)(a1 + 403);
  if ( v4 == &Ipv4Global )
  {
    v14 = v5 & 0xFB | ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 120) = v14;
    v15 = v14 & 0xF7 | ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 120) = v15;
    v16 = v15 & 0xEF | ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 120) = v16;
    v17 = v16 & 0xFE | ((*(_DWORD *)(a2 + 8) & 0x300) == 256);
    *(_BYTE *)(a1 + 120) = v17;
    v18 = v17 & 0xFD | ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2);
    *(_BYTE *)(a1 + 120) = v18;
    v19 = v18 & 0xBF | (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 120) = v19;
    v10 = v19 & 0x7F | (*(_DWORD *)(a2 + 84) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 120) = v10;
    v20 = *(_BYTE *)(a1 + 121) & 0xFB | ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 121) = v20;
    v21 = v20 & 0xF7 | ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 121) = v21;
    v22 = v21 & 0xEF | ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 121) = v22;
    v23 = v22 & 0xFE | ((*(_DWORD *)(a2 + 16) & 0x300) == 256);
    *(_BYTE *)(a1 + 121) = v23;
    *(_BYTE *)(a1 + 121) = v23 & 0xFD | ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2);
    *(_OWORD *)(a1 + 824) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 840) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 848) = *(_DWORD *)(a2 + 88);
    if ( (v10 & 1) == 0 )
      return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
  }
  else
  {
    v7 = v5 & 0xFB | ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 120) = v7;
    v8 = v7 & 0xF7 | ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 120) = v8;
    v9 = v8 & 0xEC | ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 120) = v9;
    v10 = v9 & 0x7F | (*(_DWORD *)(a2 + 96) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 120) = v10;
    v11 = *(_BYTE *)(a1 + 121) & 0xFB | ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 121) = v11;
    v12 = v11 & 0xF7 | ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 121) = v12;
    *(_BYTE *)(a1 + 121) = v12 & 0xEC | ((*(_DWORD *)(a2 + 32) & 0xC) != 4 ? 0 : 0x10);
    *(_OWORD *)(a1 + 852) = *(_OWORD *)(a2 + 92);
  }
  if ( (v10 & 8) != 0 )
    *(_BYTE *)(a1 + 120) = v10 | 0x20;
  if ( (*(_BYTE *)(a1 + 120) & 4) != 0 )
    *(_BYTE *)(a1 + 403) = v6 | 4;
  return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
}
