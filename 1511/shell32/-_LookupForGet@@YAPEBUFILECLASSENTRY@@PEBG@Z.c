/*
 * XREFs of ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000D228
 * Callers:
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18000D1BC (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18042E030 (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800BB5E8 (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 */

const struct FILECLASSENTRY *__fastcall _LookupForGet(const unsigned __int16 *a1)
{
  _QWORD *v2; // rax
  bool v3; // sf
  const struct FILECLASSENTRY *result; // rax
  const struct FILECLASSENTRY *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( !VerifyFileClassTablesAreCurrent() )
    return (const struct FILECLASSENTRY *)&unk_180608C10;
  v2 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = (int)CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v2, a1, &v5) < 0;
  result = v5;
  if ( v3 )
    return (const struct FILECLASSENTRY *)&unk_180608C10;
  return result;
}
