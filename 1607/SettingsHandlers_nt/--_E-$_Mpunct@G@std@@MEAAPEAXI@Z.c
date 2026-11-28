/*
 * XREFs of ??_E?$_Mpunct@G@std@@MEAAPEAXI@Z @ 0x180025EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0 @ 0x180019386 (--3@YAXPEAX@Z_0.c)
 *     ??_V@YAXPEAX@Z_0 @ 0x180019798 (--_V@YAXPEAX@Z_0.c)
 */

void **__fastcall std::_Mpunct<unsigned short>::`vector deleting destructor'(void **a1, char a2)
{
  *a1 = &std::_Mpunct<unsigned short>::`vftable';
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
  operator delete[](a1[6]);
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
