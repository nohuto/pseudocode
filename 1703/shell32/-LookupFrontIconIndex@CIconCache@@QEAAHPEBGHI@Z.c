/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180036390
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x180034350 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180035070 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     Template_zd @ 0x180107DE8 (Template_zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  CIconCache *v5; // rdi
  const unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // r12d
  const unsigned __int16 *v12; // r15
  unsigned int v13; // ebx
  struct _DSA *v14; // rcx
  int v15; // edi
  int v16; // esi
  unsigned __int16 *ItemPtr; // rax
  int v18; // eax

  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(this, &IconCache_LookupIcon_Start);
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v11 = a4 & *((_DWORD *)v5 + 4);
  v12 = v8;
  v13 = -1;
  if ( v8 )
  {
    v14 = (struct _DSA *)*((_QWORD *)v5 + 1);
    v15 = v14 ? *(_DWORD *)v14 : 0;
    v16 = 0;
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v14, 0);
    if ( v15 > 0 )
    {
      while ( 1 )
      {
        if ( *((const unsigned __int16 **)ItemPtr + 2) == v12 && *(_DWORD *)ItemPtr == a3 )
        {
          v10 = ItemPtr[2];
          if ( (_DWORD)v10 == v11 )
            break;
        }
        ++v16;
        ItemPtr += 12;
        if ( v16 >= v15 )
          goto LABEL_15;
      }
      v10 = ItemPtr[3];
      if ( (v10 & 0x8000u) == 0LL )
      {
        v9 = 0x8000LL;
        LOWORD(v10) = v10 | 0x8000;
        ItemPtr[3] = v10;
      }
      v13 = *((_DWORD *)ItemPtr + 2);
    }
  }
LABEL_15:
  v18 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(v10, &IconCache_LookupIcon_Stop);
    v18 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v13 == -1 && (v18 & 0x1000000) != 0 )
    Template_zd(v10, v9, v12, a3);
  return v13;
}
