/*
 * XREFs of ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180035EA8
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x180036228 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     AddToFrontIconTable @ 0x1800C0FC8 (AddToFrontIconTable.c)
 * Callees:
 *     ?AddHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z @ 0x180034D60 (-AddHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEBGHIH@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180035070 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     LookupItemInHashTable @ 0x1800370F0 (LookupItemInHashTable.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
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
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rdi
  int v14; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(this, &IconCache_AddIcon_Start);
  v10 = *((_DWORD *)a2 + 2) & a5;
  v11 = LowercaseHashItem((__int64 (__fastcall *)(struct _HashTable **, WCHAR *))AddHashItem, this[7], a3);
  v13 = v11;
  if ( v11 )
  {
    v14 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::AddHashed((__int64)a2, (__int64)v11, a4, v10, a6);
    if ( v14 )
      LookupItemInHashTable(this[7], v13, 2LL);
    if ( v14 >= 0 )
    {
      g_fDirtyIcons = 1;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(v12, &IconCache_AddIcon_Stop);
  return (unsigned int)v14;
}
