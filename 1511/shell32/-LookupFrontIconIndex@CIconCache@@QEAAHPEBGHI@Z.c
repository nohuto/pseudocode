/*
 * XREFs of ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFA08
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800B6230 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800EE144 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     Template_zd @ 0x1801608F0 (Template_zd.c)
 */

__int64 __fastcall CIconCache::LookupFrontIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  CIconCache *v5; // rsi
  const unsigned __int16 *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edi
  int v11; // r12d
  const unsigned __int16 *v12; // r15
  int v13; // ebx
  struct _DSA *v14; // rcx
  int v15; // esi
  unsigned __int16 *ItemPtr; // rax
  int v17; // eax

  v5 = g_pIconCache;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
  v8 = LowercaseHashItem(
         (__int64 (__fastcall *)(struct _HashTable **, WCHAR *))FindHashItem,
         *((struct _HashTable ***)v5 + 7),
         a2);
  v10 = -1;
  v11 = a4 & *((_DWORD *)v5 + 4);
  v12 = v8;
  v13 = 0;
  if ( v8 )
  {
    v14 = (struct _DSA *)*((_QWORD *)v5 + 1);
    v15 = v14 ? *(_DWORD *)v14 : 0;
    ItemPtr = (unsigned __int16 *)g_pfn_DSA_GetItemPtr(v14, 0);
    if ( v15 > 0 )
    {
      while ( 1 )
      {
        if ( *((const unsigned __int16 **)ItemPtr + 2) == v12 && *(_DWORD *)ItemPtr == a3 )
        {
          v9 = ItemPtr[2];
          if ( (_DWORD)v9 == v11 )
            break;
        }
        ++v13;
        ItemPtr += 12;
        if ( v13 >= v15 )
          goto LABEL_15;
      }
      v9 = ItemPtr[3];
      if ( (v9 & 0x8000u) == 0LL )
      {
        LOWORD(v9) = v9 | 0x8000;
        ItemPtr[3] = v9;
      }
      v10 = *((_DWORD *)ItemPtr + 2);
    }
  }
LABEL_15:
  v17 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
    v17 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v10 == -1 && (v17 & 0x1000000) != 0 )
    Template_zd(v9, &IconCache_CacheMiss_Event, v12, a3);
  return v10;
}
