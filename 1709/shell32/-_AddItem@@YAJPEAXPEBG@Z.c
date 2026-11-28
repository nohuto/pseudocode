/*
 * XREFs of ?_AddItem@@YAJPEAXPEBG@Z @ 0x18024434C
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802430B4 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x1800F78BC (EnumMRUListW.c)
 *     AddMRUStringW @ 0x1804B5580 (AddMRUStringW.c)
 *     DelMRUString @ 0x1804B5754 (DelMRUString.c)
 */

__int64 __fastcall _AddItem(__int64 a1, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  int i; // edi
  __int64 v6; // r8

  v2 = 0;
  if ( a1 )
  {
    for ( i = EnumMRUListW(a1, 0xFFFFFFFF, 0LL, 0); i >= 10; DelMRUString(a1, (unsigned int)i) )
      --i;
    if ( (int)AddMRUStringW(a1, a2, v6) < 0 )
      return (unsigned int)-2147418113;
  }
  return v2;
}
