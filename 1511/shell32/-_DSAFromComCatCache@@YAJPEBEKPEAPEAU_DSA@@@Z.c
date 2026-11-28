/*
 * XREFs of ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x18000BE54
 * Callers:
 *     ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18000BCF8 (-_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 */

__int64 __fastcall _DSAFromComCatCache(const unsigned __int8 *a1, unsigned int a2, struct _DSA **a3)
{
  unsigned int v5; // ebx
  struct _DSA *v6; // rax

  if ( a2 < 0x1C || *(_DWORD *)a1 != 28 || *((_DWORD *)a1 + 1) != 1 )
    return 2147942413LL;
  v5 = 0;
  if ( !*((_DWORD *)a1 + 6) )
    return 1LL;
  if ( !*a3 )
  {
    v6 = g_pfn_DSA_Create(16, 4);
    *a3 = v6;
    if ( !v6 )
      return 2147942414LL;
  }
  if ( *((_DWORD *)a1 + 6) )
  {
    do
      DSA_InsertItem(*a3, 0x7FFFFFFF, &a1[16 * v5++ + 28]);
    while ( v5 < *((_DWORD *)a1 + 6) );
  }
  return 0LL;
}
