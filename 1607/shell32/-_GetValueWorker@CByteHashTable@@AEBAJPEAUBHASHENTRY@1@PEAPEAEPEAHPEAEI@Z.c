/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800C85D4
 * Callers:
 *     ?GetItemPtr@?$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z @ 0x1800C8228 (-GetItemPtr@-$CHashTableOfStructs@UFILECLASSENTRY@@@@QEBAJPEBGPEAPEAUFILECLASSENTRY@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800C8478 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1801853A4 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803D65C0 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  unsigned int v9; // ebx

  if ( !a2 )
    return (unsigned int)-2147319765;
  v9 = 0;
  if ( !a5 )
    goto LABEL_3;
  if ( (_DWORD)Size != *((_DWORD *)this + 6) )
    return (unsigned int)-2147319765;
  memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
LABEL_3:
  if ( a3 )
    *a3 = (unsigned __int8 *)a2 + *((unsigned int *)this + 7);
  return v9;
}
