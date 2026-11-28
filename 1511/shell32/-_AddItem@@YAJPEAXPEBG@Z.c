/*
 * XREFs of ?_AddItem@@YAJPEAXPEBG@Z @ 0x18028DAE4
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800DB03C (EnumMRUListW.c)
 *     AddMRUStringW @ 0x18014CA80 (AddMRUStringW.c)
 *     DelMRUString @ 0x1805646F8 (DelMRUString.c)
 */

__int64 __fastcall _AddItem(__int64 a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int i; // edi

  v2 = 0;
  if ( a1 )
  {
    for ( i = EnumMRUListW(a1, 0xFFFFFFFF, 0LL, 0); i >= 10; DelMRUString(a1, (unsigned int)i) )
      --i;
    if ( (int)AddMRUStringW(a1, (__int64)a2) < 0 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
