/*
 * XREFs of ??1?$collate@G@std@@MEAA@XZ @ 0x18011AC04
 * Callers:
 *     ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x18011B740 (--_G-$collate@G@std@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::collate<unsigned short>::~collate<unsigned short>(__int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &std::collate<unsigned short>::`vftable';
  free(*(void **)(a1 + 24));
  result = &std::_Facet_base::`vftable';
  *(_QWORD *)a1 = &std::_Facet_base::`vftable';
  return result;
}
