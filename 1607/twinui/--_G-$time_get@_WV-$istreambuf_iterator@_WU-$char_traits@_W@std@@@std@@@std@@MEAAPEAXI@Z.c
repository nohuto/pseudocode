/*
 * XREFs of ??_G?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAAPEAXI@Z @ 0x1801B4A10
 * Callers:
 *     <none>
 * Callees:
 *     ??_V@YAXPEAX@Z_0 @ 0x1801AAD04 (--_V@YAXPEAX@Z_0.c)
 *     ??3@YAXPEAX@Z_0 @ 0x1801AB182 (--3@YAXPEAX@Z_0.c)
 */

void **__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::`scalar deleting destructor'(
        void **a1,
        char a2)
{
  *a1 = &std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::`vftable';
  operator delete[](a1[2]);
  operator delete[](a1[3]);
  operator delete[](a1[4]);
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
