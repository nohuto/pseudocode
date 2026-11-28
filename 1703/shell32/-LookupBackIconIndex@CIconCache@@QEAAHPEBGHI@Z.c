/*
 * XREFs of ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x180036490
 * Callers:
 *     SHELL32_LookupBackIconIndex @ 0x1800354A0 (SHELL32_LookupBackIconIndex.c)
 *     LookupBackIconIndex @ 0x180097738 (LookupBackIconIndex.c)
 * Callees:
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x180016F90 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800357B0 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180037024 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     FindHashItem @ 0x1800370D0 (FindHashItem.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     Template_zd @ 0x180107DE8 (Template_zd.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18011228A (memcmp_0.c)
 */

__int64 __fastcall CIconCache::LookupBackIconIndex(CIconCache *this, const unsigned __int16 *a2, int a3, int a4)
{
  CIconCache *v6; // rsi
  __int64 v7; // r14
  struct _HashTable **v8; // r15
  const WCHAR *FileNameW; // rax
  int v10; // edi
  __int64 v11; // rax
  __int64 v13; // rdx
  const unsigned __int16 *HashItem; // r12
  int v15; // ecx
  int v16; // r15d
  const unsigned __int16 *v17; // rcx
  int v18; // r15d
  struct _DSA *v19; // rcx
  int v20; // esi
  char *ItemPtr; // rax
  const void **v22; // rbx
  int v23; // eax
  unsigned int v25; // eax
  unsigned __int16 v26; // [rsp+30h] [rbp-268h] BYREF
  _BYTE v27[14]; // [rsp+32h] [rbp-266h]
  unsigned int v28; // [rsp+40h] [rbp-258h]
  __int16 v29; // [rsp+44h] [rbp-254h]
  __int16 v30; // [rsp+46h] [rbp-252h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-248h] BYREF

  v6 = g_pIconCache;
  v7 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
    TemplateEventDescriptor(this, &IconCache_LookupIcon_Start);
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
    v17 = (const unsigned __int16 *)*((_QWORD *)v6 + 8);
    v18 = v16 | 1;
    if ( HashItem == v17 )
    {
      if ( (unsigned int)v7 <= 0xB4 && (word_18054E5B0[4 * v7 + 3] & 1) != 0 && !word_18054E5B0[4 * v7 + 2] )
        LODWORD(v7) = -word_18054E5B0[4 * v7];
      v26 = v18;
      *(_QWORD *)v27 = 0LL;
      *(_QWORD *)&v27[6] = v17;
      v29 = 0;
      v30 = 0;
      v28 = v7;
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)&v26);
      v10 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((char *)v6 + 40, *(_QWORD *)&v27[6], v28, v26);
    }
    else
    {
      if ( HashItem )
      {
        v19 = (struct _DSA *)*((_QWORD *)v6 + 5);
        v20 = v19 ? *(_DWORD *)v19 : 0;
        ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v19, 0);
        if ( v20 > 0 )
        {
          v22 = (const void **)(ItemPtr + 16);
          do
          {
            if ( *(_DWORD *)v22 == (_DWORD)v7 )
            {
              v17 = (const unsigned __int16 *)*((unsigned __int16 *)v22 - 8);
              if ( (_DWORD)v17 == v18 )
              {
                v17 = (const unsigned __int16 *)(((unsigned __int8)v17 & 3u) - 1);
                if ( (_DWORD)v17 )
                {
                  if ( (_DWORD)v17 == 1 )
                  {
                    v25 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
                    v17 = (const unsigned __int16 *)*(unsigned __int16 *)v22;
                    if ( v25 == (_DWORD)v17 && !memcmp_0(HashItem, *(v22 - 1), *(unsigned __int16 *)v22) )
                      goto LABEL_35;
                  }
                }
                else if ( *(v22 - 1) == HashItem )
                {
                  goto LABEL_35;
                }
              }
            }
            ++v10;
            v22 += 3;
          }
          while ( v10 < v20 );
        }
      }
      v10 = -1;
    }
  }
  else
  {
    v10 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((__int64)v6 + 24, HashItem, v7, a4);
  }
LABEL_35:
  v23 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    TemplateEventDescriptor(v17, &IconCache_LookupIcon_Stop);
    v23 = Microsoft_Windows_Shell_CoreEnableBits;
  }
  if ( v10 == -1 && (v23 & 0x1000000) != 0 )
    Template_zd(v17, v13, a2, (unsigned int)v7);
  return (unsigned int)v10;
}
