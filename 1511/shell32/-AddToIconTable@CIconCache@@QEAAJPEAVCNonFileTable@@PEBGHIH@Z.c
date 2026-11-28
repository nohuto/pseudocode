/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x1800EF564
 * Callers:
 *     AddToFrontIconTable @ 0x1800D985C (AddToFrontIconTable.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800EF89C (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800EE144 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x1800EE3A8 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     LookupItemInHashTable @ 0x1800F03B0 (LookupItemInHashTable.c)
 */

__int64 __fastcall CIconCache::AddToIconTable(
        struct _HashTable ***this,
        struct CNonFileTable *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rdi
  int v13; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, this[7], a3);
  v12 = v11;
  if ( v11 )
  {
    v13 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((__int64)a2, (__int64)v11, a4, v10, a6);
    if ( v13 )
      LookupItemInHashTable(this[7], v12, 2LL);
    if ( v13 >= 0 )
    {
      g_fDirtyIcons = 1;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_AddIcon_Stop);
  return (unsigned int)v13;
}
