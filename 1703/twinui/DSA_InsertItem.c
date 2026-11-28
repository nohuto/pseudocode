/*
 * XREFs of DSA_InsertItem @ 0x1800B15A0
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180073530 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x180382570 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180383A44 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180388ED0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x1804A9FD0 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1804B451C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_InsertItem(_DSA *pdsa, int index, const void *pitem)
{
  int v4; // edi
  int cItem; // eax
  unsigned int v7; // ecx
  unsigned int cItemAlloc; // edx
  int v9; // esi
  HANDLE ProcessHeap; // r10
  void *aItem; // r8
  unsigned __int128 v12; // rax
  void *v13; // rax
  unsigned int cItemGrow; // esi
  bool v15; // cc
  int v16; // eax
  unsigned int cbItem; // ecx

  v4 = index;
  if ( index < 0 )
    return 0xFFFFFFFFLL;
  cItem = pdsa->cItem;
  if ( index > pdsa->cItem )
    v4 = pdsa->cItem;
  v7 = cItem + 1;
  if ( cItem + 1 < 0 )
    return 0xFFFFFFFFLL;
  cItemAlloc = pdsa->cItemAlloc;
  if ( v7 <= cItemAlloc )
    goto LABEL_17;
  v9 = cItemAlloc + pdsa->cItemGrow;
  if ( v7 > v9 )
    v9 = cItem + 1;
  if ( v9 <= 0 || v9 >= 0x7FFFFFFF / pdsa->cbItem )
    return 0xFFFFFFFFLL;
  ProcessHeap = GetProcessHeap();
  aItem = pdsa->aItem;
  v12 = pdsa->cbItem * (unsigned __int128)(unsigned __int64)v9;
  if ( is_mul_ok(pdsa->cbItem, v9) )
  {
    v13 = aItem
        ? HeapReAlloc(ProcessHeap, DWORD2(v12), aItem, pdsa->cbItem * (__int64)v9)
        : HeapAlloc(ProcessHeap, DWORD2(v12), pdsa->cbItem * (__int64)v9);
    if ( v13 )
    {
      pdsa->cItemAlloc = v9;
      cItemGrow = (unsigned int)v9 >> 2;
      v15 = pdsa->cItemGrow <= cItemGrow;
      pdsa->aItem = v13;
      if ( !v15 )
        cItemGrow = pdsa->cItemGrow;
      pdsa->cItemGrow = cItemGrow;
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
  }
  v16 = 0;
LABEL_18:
  if ( !v16 )
    return 0xFFFFFFFFLL;
  if ( v4 < pdsa->cItem )
    memmove(
      (char *)pdsa->aItem + pdsa->cbItem * (v4 + 1),
      (char *)pdsa->aItem + v4 * pdsa->cbItem,
      pdsa->cbItem * (pdsa->cItem - v4));
  cbItem = pdsa->cbItem;
  ++pdsa->cItem;
  memmove((char *)pdsa->aItem + v4 * cbItem, pitem, cbItem);
  return (unsigned int)v4;
}
