/*
 * XREFs of PciAssignBridgeSubtree @ 0x1C0049378
 * Callers:
 *     PciAssignBridgeSubtree @ 0x1C0049378 (PciAssignBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C00496AC (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciAssignBridgeSubtree @ 0x1C0049378 (PciAssignBridgeSubtree.c)
 */

char __fastcall PciAssignBridgeSubtree(__int64 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  int v4; // eax
  __int64 *v5; // rsi
  unsigned int v6; // ebx
  unsigned __int8 v7; // r10
  __int64 v9; // rdx
  unsigned int v10; // ebp
  unsigned __int8 v11; // r8
  int v12; // edi
  int v13; // edi
  unsigned int v14; // ecx
  __int64 *v16; // [rsp+20h] [rbp-38h]
  unsigned __int8 v19; // [rsp+70h] [rbp+18h]

  LOBYTE(v4) = a1 + 16;
  v5 = *(__int64 **)(a1 + 16);
  v6 = *(unsigned __int8 *)(a1 + 48) + 1;
  v16 = (__int64 *)(a1 + 16);
  v7 = a2;
  v9 = a1;
  if ( v5 != (__int64 *)(a1 + 16) )
  {
    v4 = v7;
    v10 = a4;
    do
    {
      v11 = a3;
      v12 = *((unsigned __int8 *)v5 + 45) + v4 * *((unsigned __int8 *)v5 + 46);
      if ( a3 > *((_BYTE *)v5 + 46) )
        v11 = *((_BYTE *)v5 + 46);
      LOBYTE(v4) = v11;
      v13 = v11 + v12;
      v19 = a3 - v11;
      v14 = v13 + v6 - 1;
      if ( v6 > v10 )
        break;
      if ( v14 > v10 )
      {
        LOBYTE(v14) = v10;
        v13 = v10 - v6 + 1;
      }
      LOBYTE(v4) = *(_BYTE *)(v9 + 48);
      *((_BYTE *)v5 + 47) = v4;
      *((_BYTE *)v5 + 48) = v6;
      *((_BYTE *)v5 + 49) = v14;
      if ( (unsigned __int8)v6 <= (unsigned __int8)v4 )
        break;
      if ( (unsigned __int8)v14 < (unsigned __int8)v6 )
        break;
      LOBYTE(v9) = v7;
      PciAssignBridgeSubtree(v5, v9);
      v5 = (__int64 *)*v5;
      v6 += v13;
      v7 = a2;
      v4 = a2;
      v9 = a1;
      a3 = v19;
    }
    while ( v5 != v16 );
  }
  return v4;
}
