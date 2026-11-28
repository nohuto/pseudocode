/*
 * XREFs of ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180178ADC
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180178A1C (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x180178C84 (-_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_CanMoveCopyHIDA(
        CFSDropTarget *this,
        struct IDataObject *a2,
        struct IShellFolder *a3)
{
  unsigned int v3; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryGetData)(IDataObject *, FORMATETC *); // rax
  CFSDropTarget *v8; // rcx
  CFSDropTarget *v9; // rcx
  __int16 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+34h] [rbp-24h]
  int v15; // [rsp+38h] [rbp-20h]

  v3 = 0;
  if ( a2 )
  {
    v11 = word_1806BA8DE;
    lpVtbl = a2->lpVtbl;
    v12 = 0LL;
    v14 = -1;
    v13 = 1;
    QueryGetData = lpVtbl->QueryGetData;
    v15 = 1;
    if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *))QueryGetData)(a2, &v11) )
    {
      if ( (unsigned int)CFSDropTarget::_CanDestTransferHIDA(v8, a3) )
        return (unsigned int)CFSDropTarget::_CanSourceTransferHIDA(v9, a2) != 0;
    }
  }
  return v3;
}
