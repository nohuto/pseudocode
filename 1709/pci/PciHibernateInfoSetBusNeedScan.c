/*
 * XREFs of PciHibernateInfoSetBusNeedScan @ 0x1C000BFB8
 * Callers:
 *     PciHibernateInfoUpdate @ 0x1C000C068 (PciHibernateInfoUpdate.c)
 * Callees:
 *     <none>
 */

char __fastcall PciHibernateInfoSetBusNeedScan(__int64 a1, char a2)
{
  BOOLEAN v4; // al
  char v5; // di

  v4 = RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 1528LL), (unsigned __int8)*(_DWORD *)(a1 + 244));
  v5 = 0;
  if ( a2 )
  {
    if ( !v4 )
    {
      v5 = 1;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 88) + 1576LL);
    }
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 1528LL), (unsigned __int8)*(_DWORD *)(a1 + 244));
  }
  else
  {
    if ( v4 )
    {
      v5 = 1;
      --*(_DWORD *)(*(_QWORD *)(a1 + 88) + 1576LL);
    }
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 1528LL), (unsigned __int8)*(_DWORD *)(a1 + 244));
  }
  return v5;
}
