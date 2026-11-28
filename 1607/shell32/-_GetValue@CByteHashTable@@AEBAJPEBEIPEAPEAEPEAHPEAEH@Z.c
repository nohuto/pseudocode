/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800C8650
 * Callers:
 *     ?GetPtr@?$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z @ 0x18000DA54 (-GetPtr@-$CHashTable@UAssocCapabilityEntry@@G@@QEBAJPEBGPEAPEAUAssocCapabilityEntry@@@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18010AF0C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?GetItemPtr@?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@@@Z @ 0x18018E238 (-GetItemPtr@-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEBAJPEBGPEAPEAUHandlerClsidAndFlags@.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1802B77CC (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x1802FD020 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180354B74 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049028C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18049066C (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180062138 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800C85D4 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        int a7)
{
  unsigned __int64 v7; // rbp
  unsigned int v11; // eax
  int *v12; // r9
  __int64 *v13; // rbx
  __int64 v15; // r12
  size_t Size; // [rsp+28h] [rbp-30h]

  v7 = a3;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    memset_0(a6, 0, a7);
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  if ( *(_QWORD *)this )
    v11 = (*(__int64 (__fastcall **)(unsigned __int8 *, _QWORD, _QWORD))this)(
            a2,
            (unsigned int)v7,
            *((unsigned int *)this + 3));
  else
    v11 = (unsigned int)CalculateZobelHash(a2, v7) % *((_DWORD *)this + 3);
  v13 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v11);
  if ( v13 )
  {
    v15 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v7 == *((_DWORD *)v13 + 2) && !memcmp_0(a2, (char *)v13 + v15, v7) )
        break;
      v13 = (__int64 *)*v13;
    }
    while ( v13 );
  }
  LODWORD(Size) = a7;
  return CByteHashTable::_GetValueWorker(this, (struct CByteHashTable::BHASHENTRY *)v13, a4, v12, a6, Size);
}
