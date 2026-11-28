/*
 * XREFs of PciWalkDevicePathFindPath @ 0x1C00091CC
 * Callers:
 *     PciIommuBusInterface_Constructor @ 0x1C0034C90 (PciIommuBusInterface_Constructor.c)
 * Callees:
 *     PciWalkDevicePathFindPathCallback @ 0x1C0009248 (PciWalkDevicePathFindPathCallback.c)
 */

__int64 __fastcall PciWalkDevicePathFindPath(__int64 a1, int a2, _BYTE *a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  __int64 v5; // rbx
  _DWORD v6[2]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v7; // [rsp+28h] [rbp-10h]

  *a3 = 1;
  v3 = (unsigned int)(a2 - 1);
  a3[1] = 2 * (a2 + 3);
  a3[2 * v3 + 6] = *(_BYTE *)(a1 + 28) & 0x1F;
  a3[2 * v3 + 7] = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  if ( a2 == 1 )
  {
    a3[5] = *(_BYTE *)(a1 + 24);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6[0] = a2 - 1;
    v6[1] = 1;
    v7 = a3;
    while ( *(_QWORD *)(v5 + 96) )
    {
      result = PciWalkDevicePathFindPathCallback(v5, v6);
      if ( (int)result < 0 )
        return result;
      v5 = *(_QWORD *)(v5 + 56);
    }
  }
  return 0LL;
}
