/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18004E0A0
 * Callers:
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7A40 (-QueryInterface@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7AB0 (-QueryInterface@-$CComContainedObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B7B10 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033DD80 (-QueryInterface@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180348100 (-QueryInterface@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043F0E0 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 *     ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804414B0 (-QueryInterface@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3.c)
 *     ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804414D0 (-QueryInterface@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::AtlInternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct ATL::_ATL_INTMAP_ENTRY *v6; // rbx
  int (*v8)(void *, const struct _GUID *, void **, unsigned __int64); // r10
  const GUID *v9; // rbp
  int result; // eax
  __int64 v11; // rbx
  char *v12; // rbx
  unsigned __int64 v13; // r9

  v6 = a2;
  if ( !a1 || !a2 )
    return -2147024809;
  if ( !a4 )
    return -2147467261;
  *a4 = 0LL;
  if ( *(_QWORD *)&a3->Data1 || *(_DWORD *)a3->Data4 != 192 || *(_DWORD *)&a3->Data4[4] != 1174405120 )
  {
    v8 = (int (*)(void *, const struct _GUID *, void **, unsigned __int64))*((_QWORD *)a2 + 2);
    while ( 1 )
    {
      if ( !v8 )
        return -2147467262;
      v9 = *(const GUID **)v6;
      if ( !*(_QWORD *)v6 || InlineIsEqualGUID(*(const GUID **)v6, a3) )
      {
        if ( v8 == (int (*)(void *, const struct _GUID *, void **, unsigned __int64))1 )
        {
          v11 = *((_QWORD *)v6 + 1);
          goto LABEL_13;
        }
        v13 = *((_QWORD *)v6 + 1);
        if ( v8 == ATL::CComObjectRootBase::_Chain )
          result = ATL::CComObjectRootBase::_Chain(a1, a3, a4, v13);
        else
          result = ((__int64 (__fastcall *)(char *, const struct _GUID *, void **, unsigned __int64))v8)(
                     a1,
                     a3,
                     a4,
                     v13);
        if ( !result || v9 && result < 0 )
          return result;
      }
      v8 = (int (*)(void *, const struct _GUID *, void **, unsigned __int64))*((_QWORD *)v6 + 5);
      v6 = (const struct ATL::_ATL_INTMAP_ENTRY *)((char *)v6 + 24);
    }
  }
  v11 = *((_QWORD *)a2 + 1);
LABEL_13:
  v12 = &a1[v11];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 8LL))(v12);
  result = 0;
  *a4 = v12;
  return result;
}
