/*
 * XREFs of ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800C8120
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18008C7A8 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x18010C054 (-_SetFileClassString@@YAXPEBGH0@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180052FB4 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800890C4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800C8228 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct FILECLASSENTRY *__fastcall _LookupForSet(unsigned __int16 *a1)
{
  CByteHashTable **v2; // rax
  CByteHashTable *v3; // rcx
  __int64 v4; // rax
  CByteHashTable **v5; // rax
  unsigned __int8 *v7; // [rsp+30h] [rbp-88h]
  unsigned __int8 *v8[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int8 Src[48]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+80h] [rbp-38h] BYREF

  v8[0] = 0LL;
  if ( EnsureFileClassTables() )
  {
    v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v2, a1, v8) < 0 )
    {
      memset_0(Src, 0, 0x48uLL);
      `vector constructor iterator'(
        (NULLABLESTRING *)v10,
        8LL,
        3LL,
        (void (__fastcall *)(NULLABLESTRING *))NULLABLESTRING::NULLABLESTRING);
      v3 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v4 = -1LL;
      do
        ++v4;
      while ( a1[v4] );
      if ( (int)CByteHashTable::_AddUpdateItem(v3, 1, (const unsigned __int8 *)a1, 2 * (int)v4 + 2, Src, 0x48u, v7, 0) >= 0 )
      {
        v5 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v5, a1, v8);
      }
    }
  }
  return (struct FILECLASSENTRY *)v8[0];
}
