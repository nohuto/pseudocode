/*
 * XREFs of IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C02332D8
 * Callers:
 *     IPSecDeleteOutboundSa @ 0x1C022969C (IPSecDeleteOutboundSa.c)
 *     IPSecUpdateOutboundSaV4 @ 0x1C02382B8 (IPSecUpdateOutboundSaV4.c)
 *     IPSecUpdateOutboundSaV6 @ 0x1C0238568 (IPSecUpdateOutboundSaV6.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WfpHashtableRemove @ 0x1C0164DBC (WfpHashtableRemove.c)
 */

char __fastcall IPSecRemoveOutboundSaFromTrafficIndex(__int64 a1)
{
  int v2; // eax

  if ( (*(_DWORD *)(a1 + 112) & 4) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16));
    WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
        *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~4u;
  }
  v2 = *(_DWORD *)(a1 + 112);
  if ( (v2 & 0x80u) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 40));
    LOBYTE(v2) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      LOBYTE(v2) = WPP_SF_d(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     0x11u,
                     (__int64)&WPP_6dc1e8fd56c03ddf5decd577cf8ea44b_Traceguids,
                     *(_DWORD *)(a1 + 216));
    }
    *(_DWORD *)(a1 + 112) &= ~0x80u;
  }
  return v2;
}
