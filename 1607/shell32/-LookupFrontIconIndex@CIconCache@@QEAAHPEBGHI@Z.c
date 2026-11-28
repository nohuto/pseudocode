/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C16F8
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800C3CB0 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800BFAA4 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     Template_zd @ 0x1801A1328 (Template_zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  CIconCache *v5; // rsi
  const unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // edi
  int v12; // r12d
  const unsigned __int16 *v13; // r15
  int v14; // ebx
  struct _DSA *v15; // rcx
  int v16; // esi
  unsigned __int16 *ItemPtr; // rax
  int v18; // eax

  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor((__int64)this, &IconCache_LookupIcon_Start);
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v11 = -1;
  v12 = a4 & *((_DWORD *)v5 + 4);
  v13 = v8;
  v14 = 0;
  if ( v8 )
  {
    v15 = (struct _DSA *)*((_QWORD *)v5 + 1);
    v16 = v15 ? *(_DWORD *)v15 : 0;
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v15, 0);
    if ( v16 > 0 )
    {
      while ( 1 )
      {
        if ( *((const unsigned __int16 **)ItemPtr + 2) == v13 && *(_DWORD *)ItemPtr == a3 )
        {
          v10 = ItemPtr[2];
          if ( (_DWORD)v10 == v12 )
            break;
        }
        ++v14;
        ItemPtr += 12;
        if ( v14 >= v16 )
          goto LABEL_15;
      }
      v10 = ItemPtr[3];
      v9 = 0x8000LL;
      if ( (v10 & 0x8000u) == 0LL )
      {
        LOWORD(v10) = v10 | 0x8000;
        ItemPtr[3] = v10;
      }
      v11 = *((_DWORD *)ItemPtr + 2);
    }
  }
LABEL_15:
  v18 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(v10, &IconCache_LookupIcon_Stop);
    v18 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v11 == -1 && (v18 & 0x1000000) != 0 )
    Template_zd(v10, v9, v13, a3);
  return v11;
}
