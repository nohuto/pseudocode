/*
 * XREFs of ?_GetRowElement@CSharePointView@@AEAAJJPEAPEAUIHTMLElement@@@Z @ 0x180451758
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x180450DF8 (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804527E4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z @ 0x180451484 (-_GetListViewCollection@CSharePointView@@AEAAJPEAPEAUIHTMLElementCollection@@@Z.c)
 */

__int64 __fastcall CSharePointView::_GetRowElement(CSharePointView *this, int a2, struct IHTMLElement **a3)
{
  int ListViewCollection; // esi
  struct IHTMLElementCollectionVtbl *lpVtbl; // rax
  HRESULT (__stdcall *item)(IHTMLElementCollection *, VARIANT, VARIANT, IDispatch **); // rbx
  _OWORD v9[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v10[18]; // [rsp+40h] [rbp-29h]
  int v11; // [rsp+52h] [rbp-17h]
  __int16 v12; // [rsp+56h] [rbp-13h]
  __int128 v13; // [rsp+60h] [rbp-9h] BYREF
  __int64 v14; // [rsp+70h] [rbp+7h]
  struct IHTMLElementCollection *v15; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  if ( !a2 )
    return 2147500037LL;
  ListViewCollection = CSharePointView::_GetListViewCollection(this, &v15);
  if ( ListViewCollection >= 0 )
  {
    *(_WORD *)v10 = 3;
    *(_OWORD *)&v10[2] = 0uLL;
    v11 = 0;
    v12 = 0;
    lpVtbl = v15->lpVtbl;
    memset(v9, 0, 24);
    *(_DWORD *)&v10[8] = a2;
    item = lpVtbl->item;
    v13 = v9[0];
    v14 = (unsigned __int128)0LL >> 112;
    v9[0] = *(_OWORD *)v10;
    *(_QWORD *)&v9[1] = v14;
    if ( ((int (__fastcall *)(struct IHTMLElementCollection *, _OWORD *, __int128 *, __int64 *))item)(
           v15,
           v9,
           &v13,
           &v16) >= 0
      && v16 )
    {
      ListViewCollection = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IHTMLElement **))v16)(
                             v16,
                             &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
                             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    else
    {
      ListViewCollection = -2147467259;
    }
    ((void (__fastcall *)(struct IHTMLElementCollection *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)ListViewCollection;
}
