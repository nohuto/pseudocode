/*
 * XREFs of std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___ @ 0x180233D30
 * Callers:
 *     ?GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180234630 (-GetAllVisibleEntries@UDPEngine@CHX_MTF_DS@@UEBAIAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator.c)
 *     ?ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@@Z @ 0x180234C90 (-ProcessEntries@UDPEngine@CHX_MTF_DS@@MEBAXAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F0460 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CHX_MTF_DS::UDPEntry_______lambda_6832e287dcdd2bd8fc7b6a11c79d1846___(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // rdi
  _DWORD *i; // rsi
  _DWORD *v7; // rcx

  v4 = a2;
  if ( a2 == a3 )
    goto LABEL_11;
  do
  {
    if ( v4[27] == 1 )
      break;
    v4 += 30;
  }
  while ( v4 != a3 );
  if ( v4 == a3 )
  {
LABEL_11:
    *a1 = v4;
  }
  else
  {
    for ( i = v4 + 30; i != a3; i += 30 )
    {
      if ( i[27] != 1 )
      {
        v7 = v4;
        v4 += 30;
        CHX_MTF_DS::UDPEntry::operator=(v7, i);
      }
    }
    *a1 = v4;
  }
  return a1;
}
