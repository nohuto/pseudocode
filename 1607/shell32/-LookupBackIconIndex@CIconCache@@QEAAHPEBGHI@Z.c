/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800C1460
 * Callers:
 *     LookupBackIconIndex @ 0x180029970 (LookupBackIconIndex.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800BE490 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     SHELL32_LookupBackIconIndex @ 0x1800C02A0 (SHELL32_LookupBackIconIndex.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C3E5C (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x1800C01F8 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800C05F4 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800C0930 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     FindHashItem @ 0x1800C1E70 (FindHashItem.c)
 *     LookupItemInHashTable @ 0x1800C1EA0 (LookupItemInHashTable.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     Template_zd @ 0x1801A1328 (Template_zd.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 *v4; // rbp
  bool v5; // zf
  CIconCache *v7; // rsi
  unsigned __int64 v9; // r14
  struct _HashTable **v10; // r15
  const WCHAR *FileNameW; // rax
  signed int v12; // edi
  unsigned int v13; // r12d
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  const struct _ITEMIDLIST_RELATIVE *HashItem; // r13
  int v18; // r15d
  const struct _ITEMIDLIST_RELATIVE *v19; // rax
  int v20; // r15d
  struct _DSA *v21; // rcx
  int v22; // esi
  char *ItemPtr; // rax
  const void **v24; // rbx
  int v25; // eax
  unsigned int v27; // eax
  __int16 v28; // [rsp+70h] [rbp+0h] BYREF

  v4 = (unsigned __int16 *)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL);
  v5 = (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0;
  v7 = g_pIconCache;
  v9 = a3;
  *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = a2;
  if ( !v5 )
    TemplateEventDescriptor((__int64)this, &IconCache_LookupIcon_Start);
  v10 = (struct _HashTable **)*((_QWORD *)v7 + 7);
  FileNameW = PathFindFileNameW(a2);
  v12 = 0;
  v13 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v14 = -1LL;
    do
      v5 = a2[++v14] == 0;
    while ( !v5 );
    if ( LCMapStringW(0x400u, 0x100u, a2, v14 + 1, v4 + 16, 260) )
      HashItem = (const struct _ITEMIDLIST_RELATIVE *)LookupItemInHashTable(v10, v4 + 16, 0LL);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = (const struct _ITEMIDLIST_RELATIVE *)FindHashItem(v10, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v18 = 0;
    if ( (a4 & 1) != 0 )
      v18 = 16;
    if ( (a4 & 0x200) != 0 )
      v18 |= 0x20u;
    if ( (a4 & 0x400) != 0 )
      v18 |= 0x40u;
    if ( (a4 & 0x28) == 0 )
      v18 |= 0x80u;
    if ( (a4 & 0x800) != 0 )
      v18 |= 0x100u;
    if ( (a4 & 0x2000) != 0 )
      v18 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v18 |= 0x200u;
    v19 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v7 + 8);
    v20 = v18 | 1;
    if ( HashItem == v19 )
    {
      if ( (v9 & 0x80000000) == 0LL && v9 < 0xB5 && (word_1805FACD0[4 * v9 + 3] & 1) != 0 && !word_1805FACD0[4 * v9 + 2] )
        LODWORD(v9) = -word_1805FACD0[4 * v9];
      *v4 = v20;
      *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 0LL;
      *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0LL;
      *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0;
      *(_WORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x16) = 0;
      *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v9;
      *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v19;
      CIconCache::RedirectShell32Icon(
        (struct _HashTable ***)v7,
        (struct RECOVERY_ENTRY *)((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL));
      v13 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v7 + 5,
              *(const struct _ITEMIDLIST_RELATIVE **)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
              *(_DWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
              *v4);
    }
    else if ( HashItem )
    {
      v21 = (struct _DSA *)*((_QWORD *)v7 + 5);
      v22 = v21 ? *(_DWORD *)v21 : 0;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v21, 0);
      if ( v22 > 0 )
      {
        v24 = (const void **)(ItemPtr + 16);
        do
        {
          if ( *(_DWORD *)v24 == (_DWORD)v9 )
          {
            v16 = *((unsigned __int16 *)v24 - 8);
            if ( (_DWORD)v16 == v20 )
            {
              v16 = (unsigned int)(v16 & 3) - 1;
              if ( (_DWORD)v16 )
              {
                if ( (_DWORD)v16 == 1 )
                {
                  v27 = ILGetSizeAndDepth(HashItem, 0LL);
                  v16 = *(unsigned __int16 *)v24;
                  if ( v27 == (_DWORD)v16 && !memcmp_0(HashItem, *(v24 - 1), *(unsigned __int16 *)v24) )
                  {
LABEL_35:
                    v13 = v12;
                    break;
                  }
                }
              }
              else if ( *(v24 - 1) == HashItem )
              {
                goto LABEL_35;
              }
            }
          }
          ++v12;
          v24 += 3;
        }
        while ( v12 < v22 );
      }
    }
  }
  else
  {
    v13 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
            (__int64)v7 + 24,
            (const unsigned __int16 *)HashItem,
            v9,
            a4);
  }
  v25 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(v16, &IconCache_LookupIcon_Stop);
    v25 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v13 == -1 && (v25 & 0x1000000) != 0 )
    Template_zd(v16, v15, *(_QWORD *)(((unsigned __int64)&v28 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18), (unsigned int)v9);
  return v13;
}
