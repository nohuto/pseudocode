/*
 * XREFs of ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800C6E2C
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800C6DC0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18044DE24 (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800C8228 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800C893C (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 */

const struct FILECLASSENTRY *__fastcall _LookupForGet(unsigned __int16 *a1)
{
  CByteHashTable **v2; // rax
  bool v3; // sf
  const struct FILECLASSENTRY *result; // rax
  unsigned __int8 *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !VerifyFileClassTablesAreCurrent() )
    return (const struct FILECLASSENTRY *)&unk_1806BE6A0;
  v2 = (CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = (int)CHashTableOfStructs<FILECLASSENTRY>::GetItemPtr(*v2, a1, &v5) < 0;
  result = (const struct FILECLASSENTRY *)v5;
  if ( v3 )
    return (const struct FILECLASSENTRY *)&unk_1806BE6A0;
  return result;
}
