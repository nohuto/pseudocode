/*
 * XREFs of PciHibernateInfoCheckBusNeedScan @ 0x1C000BF5C
 * Callers:
 *     PciHibernateInfoLogTime @ 0x1C00313C4 (PciHibernateInfoLogTime.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciHibernateInfoCheckBusNeedScan(__int64 a1)
{
  return RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 88) + 1528LL), (unsigned __int8)*(_DWORD *)(a1 + 244));
}
