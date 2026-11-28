/*
 * XREFs of PciHibernateInfoReset @ 0x1C000BF88
 * Callers:
 *     PciHibernateInfoInit @ 0x1C0031384 (PciHibernateInfoInit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciHibernateInfoReset(__int64 a1)
{
  __int64 result; // rax

  RtlClearAllBits((PRTL_BITMAP)(a1 + 24));
  result = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
