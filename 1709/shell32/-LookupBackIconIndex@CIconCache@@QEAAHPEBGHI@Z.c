/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180099090
 * Callers:
 *     LookupBackIconIndex @ 0x180093280 (LookupBackIconIndex.c)
 *     SHELL32_LookupBackIconIndex @ 0x180098280 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800985D0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180099E60 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     FindHashItem @ 0x180099F10 (FindHashItem.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18009A1A8 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011292A (memcmp_0.c)
 *     McTemplateU0zd @ 0x180230AA8 (McTemplateU0zd.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(
        CIconCache *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  CIconCache *v6; // rsi
  __int64 v7; // r14
  struct _HashTable **v8; // r12
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  __int64 v11; // rax
  __int64 v13; // rdx
  const unsigned __int16 *HashItem; // r13
  int v15; // ecx
  int v16; // r12d
  __int64 v17; // rcx
  int v18; // r12d
  struct _DSA *v19; // rcx
  int v20; // esi
  char *ItemPtr; // rax
  char *v22; // rbx
  unsigned int v23; // ebx
  int v24; // eax
  int v26; // eax
  unsigned __int16 v27; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v28[14]; // [rsp+32h] [rbp-266h]
  unsigned int v29; // [rsp+40h] [rbp-258h]
  __int16 v30; // [rsp+44h] [rbp-254h]
  __int16 v31; // [rsp+46h] [rbp-252h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = g_pIconCache;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    McTemplateU0((__int64)this, (__int64)&IconCache_LookupIcon_Start);
  v8 = (struct _HashTable **)*((_QWORD *)v6 + 7);
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v11 = -1LL;
    while ( a2[++v11] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v11 + 1, DestStr, 260) )
      HashItem = FindHashItem(v8, DestStr);
    else
      HashItem = 0LL;
  }
  else
  {
    HashItem = FindHashItem(v8, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v15 = 0;
    if ( (a4 & 1) != 0 )
      v15 = 16;
    if ( (a4 & 0x200) != 0 )
      v15 |= 0x20u;
    if ( (a4 & 0x400) != 0 )
      v15 |= 0x40u;
    v16 = v15 | 0x80;
    if ( (a4 & 0x28) != 0 )
      v16 = v15;
    if ( (a4 & 0x800) != 0 )
      v16 |= 0x100u;
    if ( (a4 & 0x2000) != 0 )
      v16 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v16 |= 0x200u;
    v17 = *((_QWORD *)v6 + 8);
    v18 = v16 | 1;
    if ( HashItem != (const unsigned __int16 *)v17 )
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
      v22 = ItemPtr + 8;
      while ( 1 )
      {
        if ( *((_DWORD *)v22 + 2) == (_DWORD)v7 )
        {
          v17 = *((unsigned __int16 *)v22 - 4);
          if ( (_DWORD)v17 == v18 )
          {
            v17 = (unsigned int)(v17 & 3) - 1;
            if ( (_DWORD)v17 )
            {
              if ( (_DWORD)v17 == 1 )
              {
                v26 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                v17 = *((unsigned __int16 *)v22 + 4);
                if ( v26 == (_DWORD)v17 && !memcmp_0(HashItem, *(const void **)v22, *((unsigned __int16 *)v22 + 4)) )
                {
LABEL_35:
                  v23 = v10;
                  goto LABEL_36;
                }
              }
            }
            else if ( *(const unsigned __int16 **)v22 == HashItem )
            {
              goto LABEL_35;
            }
          }
        }
        ++v10;
        v22 += 24;
        if ( v10 >= v20 )
          goto LABEL_31;
      }
    }
    if ( (unsigned int)v7 <= 0xB4 && (word_18054D360[4 * v7 + 3] & 1) != 0 && !word_18054D360[4 * v7 + 2] )
      LODWORD(v7) = -word_18054D360[4 * v7];
    v27 = v18;
    *(_QWORD *)v28 = 0LL;
    *(_QWORD *)&v28[6] = v17;
    v30 = 0;
    v31 = 0;
    v29 = v7;
    CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&v27);
    v23 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((char *)v6 + 40, *(_QWORD *)&v28[6], v29, v27);
  }
  else
  {
    v23 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v6 + 24, HashItem, (unsigned int)v7, a4);
  }
LABEL_36:
  v24 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0(v17, (__int64)&IconCache_LookupIcon_Stop);
    v24 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v23 == -1 && (v24 & 0x1000000) != 0 )
    McTemplateU0zd(v17, v13, a2, (unsigned int)v7);
  return v23;
}
