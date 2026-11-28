/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x18045D280
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x18045CA0C (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x18045E2B8 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x18045D000 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // ebx
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *item)(IHTMLElementCollection *, VARIANT, VARIANT, IDispatch **); // rax
  _OWORD v9[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v10[18]; // [rsp+50h] [rbp-29h]
  int v11; // [rsp+62h] [rbp-17h]
  __int16 v12; // [rsp+66h] [rbp-13h]
  __int128 v13; // [rsp+70h] [rbp-9h] BYREF
  __int64 v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+90h] [rbp+17h] BYREF
  struct IHTMLElementCollection *v16; // [rsp+98h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v16);
  if ( ListViewCollection >= 0 )
  {
    memset(v9, 0, 24);
    *(_WORD *)v10 = 3;
    *(_OWORD *)&v10[2] = 0uLL;
    v11 = 0;
    v12 = 0;
    lpVtbl = v16->lpVtbl;
    v13 = v9[0];
    v14 = (unsigned __int128)0LL >> 112;
    item = lpVtbl->item;
    *(_DWORD *)&v10[8] = a2;
    *(_QWORD *)&v9[1] = v14;
    v9[0] = *(_OWORD *)v10;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, _OWORD *, __int128 *, __int64 *))item)(
           v16,
           v9,
           &v13,
           &v15) >= 0
      && v15 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v15)(
                             v15,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)ListViewCollection;
}
