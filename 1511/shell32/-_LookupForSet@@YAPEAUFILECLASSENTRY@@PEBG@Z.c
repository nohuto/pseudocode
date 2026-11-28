/*
 * XREFs of ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x1800BB388
 * Callers:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800B9768 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800BB2BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 * Callees:
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x1800BB558 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x1800BB594 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C00E4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

struct FILECLASSENTRY *__fastcall _LookupForSet(const unsigned __int8 *a1)
{
  _QWORD *v2; // rax
  CByteHashTable *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  unsigned __int8 *v7; // [rsp+30h] [rbp-68h]
  unsigned __int8 Src[48]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]
  __int64 v11; // [rsp+80h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+10h] BYREF

  v12 = 0LL;
  if ( EnsureFileClassTables() )
  {
    v2 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
    if ( (int)CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v2, a1, &v12) < 0 )
    {
      memset_0(Src, 0, 0x2CuLL);
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v3 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
      v4 = -1LL;
      do
        ++v4;
      while ( *(_WORD *)&a1[2 * v4] );
      if ( (int)CByteHashTable::_AddUpdateItem(v3, 1, a1, 2 * (int)v4 + 2, Src, 0x48u, v7, 0) >= 0 )
      {
        v5 = (_QWORD *)Global_WindowsStorage_Untyped_pFileClassCacheTable();
        CHashTableOfStructs<HandlerClsidAndFlags>::GetItemPtr(*v5, a1, &v12);
      }
    }
  }
  return (struct FILECLASSENTRY *)v12;
}
