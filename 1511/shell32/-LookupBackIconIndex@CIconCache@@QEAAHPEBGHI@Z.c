/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800EFB10
 * Callers:
 *     LookupBackIconIndex @ 0x1800B6134 (LookupBackIconIndex.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1800ECBF0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     SHELL32_LookupBackIconIndex @ 0x1800EE6D0 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18000B478 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x1800EEB3C (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800EEE94 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     FindHashItem @ 0x1800F0380 (FindHashItem.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     Template_zd @ 0x1801608F0 (Template_zd.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 *v4; // rbp
  CIconCache *v6; // rsi
  unsigned __int64 v8; // r14
  __int64 v9; // r15
  const WCHAR *FileNameW; // rax
  signed int v11; // edi
  __int64 v12; // rax
  __int64 v14; // rcx
  const void *HashItem; // r13
  int v16; // r15d
  const void *v17; // rax
  int v18; // r15d
  struct _DSA *v19; // rcx
  int v20; // esi
  char *ItemPtr; // rax
  const void **v22; // rbx
  unsigned int v23; // ebx
  int v24; // eax
  int v26; // eax
  __int16 v27; // [rsp+70h] [rbp+0h] BYREF

  v4 = (unsigned __int16 *)((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL);
  v6 = g_pIconCache;
  v8 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Start);
  v9 = *((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v11 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, v4 + 16, 260) )
      HashItem = (const void *)FindHashItem(v9, v4 + 16);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = (const void *)FindHashItem(v9, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v16 = 0;
    if ( (a4 & 1) != 0 )
      v16 = 16;
    if ( (a4 & 0x200) != 0 )
      v16 |= 0x20u;
    if ( (a4 & 0x400) != 0 )
      v16 |= 0x40u;
    if ( (a4 & 0x28) == 0 )
      v16 |= 0x80u;
    if ( (a4 & 0x800) != 0 )
      v16 |= 0x100u;
    if ( (a4 & 0x2000) != 0 )
      v16 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v16 |= 0x200u;
    v17 = (const void *)*((_QWORD *)v6 + 8);
    v18 = v16 | 1;
    if ( HashItem != v17 )
    {
      if ( !HashItem
        || ((v19 = (struct _DSA *)*((_QWORD *)v6 + 5)) == 0LL ? (v20 = 0) : (v20 = *(_DWORD *)v19),
            ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v19, 0),
            v20 <= 0) )
      {
LABEL_31:
        v23 = -1;
        goto LABEL_36;
      }
      v22 = (const void **)(ItemPtr + 16);
      while ( 1 )
      {
        if ( *(_DWORD *)v22 == (_DWORD)v8 )
        {
          v14 = *((unsigned __int16 *)v22 - 8);
          if ( (_DWORD)v14 == v18 )
          {
            v14 = (unsigned int)(v14 & 3) - 1;
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                v26 = ILGetSizeAndDepth(HashItem, 0LL);
                v14 = *(unsigned __int16 *)v22;
                if ( v26 == (_DWORD)v14 && !memcmp_0(HashItem, *(v22 - 1), *(unsigned __int16 *)v22) )
                {
LABEL_35:
                  v23 = v11;
                  goto LABEL_36;
                }
              }
            }
            else if ( *(v22 - 1) == HashItem )
            {
              goto LABEL_35;
            }
          }
        }
        ++v11;
        v22 += 3;
        if ( v11 >= v20 )
          goto LABEL_31;
      }
    }
    if ( (v8 & 0x80000000) == 0LL && v8 < 0xB5 && (word_180605D60[4 * v8 + 3] & 1) != 0 && !word_180605D60[4 * v8 + 2] )
      LODWORD(v8) = -word_180605D60[4 * v8];
    *v4 = v18;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA) = 0LL;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x12) = 0;
    *(_WORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x16) = 0;
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v8;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v17;
    CIconCache::RedirectShell32Icon(
      (struct _HashTable ***)v6,
      (struct RECOVERY_ENTRY *)((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL));
    v23 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
            (struct _DSA **)v6 + 5,
            *(const void **)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10),
            *v4);
  }
  else
  {
    v23 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
            (__int64)v6 + 24,
            (const unsigned __int16 *)HashItem,
            v8,
            a4);
  }
LABEL_36:
  v24 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &IconCache_LookupIcon_Stop);
    v24 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v23 == -1 && (v24 & 0x1000000) != 0 )
    Template_zd(v14, &IconCache_CacheMiss_Event, a2, (unsigned int)v8);
  return v23;
}
