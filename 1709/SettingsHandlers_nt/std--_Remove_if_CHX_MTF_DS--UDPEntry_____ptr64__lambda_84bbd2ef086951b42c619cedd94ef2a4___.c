/*
 * XREFs of std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1800E421C
 * Callers:
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_84bbd2ef086951b42c619cedd94ef2a4___ @ 0x1800E4480 (std--remove_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_CHX_MTF_DS--UDPEntry___.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x1800FE144 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 */

__int64 __fastcall std::_Remove_if_CHX_MTF_DS::UDPEntry_____ptr64__lambda_84bbd2ef086951b42c619cedd94ef2a4___(
        __int64 a1,
        const struct CHX_MTF_DS::UDPEntry *a2,
        CHX_MTF_DS::UDPEntry *a3)
{
  const struct CHX_MTF_DS::UDPEntry *v3; // rdi
  __int64 i; // rsi
  __int64 v7; // rcx

  v3 = (const struct CHX_MTF_DS::UDPEntry *)(a1 + 120);
  for ( i = a1; v3 != a2; v3 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v3 + 120) )
  {
    if ( !CHX_MTF_DS::UDPEntry::Equals(a3, v3) )
    {
      v7 = i;
      i += 120LL;
      CHX_MTF_DS::UDPEntry::operator=(v7, v3);
    }
  }
  return i;
}
