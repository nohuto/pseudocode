/*
 * XREFs of ??0?$CComPtr@UIUnknown@@@ATL@@QEAA@PEAUIUnknown@@@Z @ 0x180032E04
 * Callers:
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x1800101AC (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x18004C094 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18043DF94 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 *     ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043E17C (-Clone@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<IUnknown>::CComPtr<IUnknown>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
