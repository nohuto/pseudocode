/*
 * XREFs of Fl8pInitializeInterface @ 0x1C008EC40
 * Callers:
 *     <none>
 * Callees:
 *     FlpUseEthernetSnap @ 0x1C008ED20 (FlpUseEthernetSnap.c)
 */

__int64 __fastcall Fl8pInitializeInterface(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v4; // rsi
  char v6; // dl

  v2 = *(_DWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( v2 == 9 || (unsigned int)(v2 - 18) <= 1 )
    {
      *(_DWORD *)(a1 + 1020) = 1;
      *(_BYTE *)(a1 + 984) = 0;
      *a2 = 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1020) = 3;
    *(_DWORD *)(a1 + 836) = 16843010;
    *(_DWORD *)(a1 + 840) = 16843011;
    *(_WORD *)(a1 + 984) = 526;
    if ( (unsigned __int8)FlpUseEthernetSnap() )
    {
      *(_BYTE *)(a1 + 984) += 8;
      *(_DWORD *)(a1 + 952) -= 8;
    }
    *a2 = 22;
    *(_WORD *)(a1 + 1048) = *(_WORD *)(a1 + 1264);
    *(_BYTE *)(a1 + 1050) = *(_BYTE *)(a1 + 1266);
    v6 = *(_BYTE *)(a1 + 1048);
    *(_WORD *)(a1 + 1051) = -257;
    *(_WORD *)(a1 + 1053) = *(_WORD *)(a1 + 1267);
    *(_BYTE *)(a1 + 1055) = *(_BYTE *)(a1 + 1269);
    *(_BYTE *)(a1 + 1048) = v6 ^ (v6 ^ (2 * ((~v6 & 2) != 0))) & 2;
  }
  if ( *(_WORD *)(v4 + 92) == 2 )
    *(_DWORD *)(a1 + 1020) |= 8u;
  return 0LL;
}
