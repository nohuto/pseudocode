/*
 * XREFs of ?_CreateAndAddConditionToArray@CBaseCategorizer@@AEAAJPEBUtagPROPVARIANT@@PEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x1802BB688
 * Callers:
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1802B80B4 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180010100 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseCategorizer::_CreateAndAddConditionToArray(
        __int64 a1,
        const struct tagPROPVARIANT *a2,
        HDPA *a3)
{
  int appended; // edi
  void *v5; // rbx
  void *v7; // [rsp+40h] [rbp+8h] BYREF

  appended = SHCreateLeafCondition(
               (const struct _tagpropertykey *)(a1 + 24),
               COP_EQUAL,
               a2,
               &pszPath,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &v7);
  if ( appended >= 0 )
  {
    v5 = v7;
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v7);
    if ( appended >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 8LL))(v5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)appended;
}
