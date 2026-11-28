/*
 * XREFs of ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x180452540
 * Callers:
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x180451D48 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804527E4 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 */

__int64 __fastcall CSharePointView::_RowClicked(CSharePointView *this, struct IHTMLElement *a2, int a3)
{
  struct IHTMLElementVtbl *lpVtbl; // rax
  unsigned int v5; // r12d
  struct IHTMLElement *v7; // rsi
  int v8; // r15d
  struct IHTMLElementVtbl *v9; // rax
  __int64 v10; // rax
  __int64 *v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  struct IHTMLElement *v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-20h] BYREF
  BSTR bstrString; // [rsp+48h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v15 = -1;
  v5 = 0;
  pszStr1 = 0LL;
  v7 = a2;
  v8 = 0;
  ((void (__fastcall *)(struct IHTMLElement *))lpVtbl->AddRef)(a2);
  while ( ((int (__fastcall *)(struct IHTMLElement *, LPCWSTR *))v7->lpVtbl->get_tagName)(v7, &pszStr1) >= 0 )
  {
    if ( !pszStr1 )
      goto LABEL_21;
    if ( !StrCmpICW(pszStr1, L"TR")
      || ((int (__fastcall *)(struct IHTMLElement *, struct IHTMLElement **))v7->lpVtbl->get_parentElement)(v7, &v14) < 0
      || !v14 )
    {
      break;
    }
    ((void (__fastcall *)(struct IHTMLElement *))v7->lpVtbl->Release)(v7);
    v7 = v14;
    SysFreeString((BSTR)pszStr1);
    pszStr1 = 0LL;
  }
  if ( !pszStr1 || StrCmpICW(pszStr1, L"TR") )
    goto LABEL_21;
  v9 = v7->lpVtbl;
  bstrString = 0LL;
  if ( ((int (__fastcall *)(struct IHTMLElement *, BSTR *))v9->get_id)(v7, &bstrString) >= 0 && bstrString )
  {
    v5 = 1;
    if ( ((__int64 (__fastcall *)(struct IHTMLElement *, GUID *, __int64 *))v7->lpVtbl->QueryInterface)(
           v7,
           &GUID_3050f23c_98b5_11cf_bb82_00aa00bdce0b,
           &v13) >= 0
      && v13 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 152LL))(v13, &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v15 == *((_DWORD *)this + 470) && !a3 )
      v8 = 1;
  }
  SysFreeString(bstrString);
  if ( v5 )
  {
    *((_DWORD *)this + 470) = v15;
    goto LABEL_22;
  }
  if ( !v8 )
LABEL_21:
    CSharePointView::_SelectRow(this, *((_DWORD *)this + 470), 0);
LABEL_22:
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 237))(
         *((_QWORD *)this + 237),
         &GUID_000214f1_0000_0000_c000_000000000046,
         &v12) >= 0 )
  {
    v10 = *v12;
    if ( a3 )
      (*(void (__fastcall **)(__int64 *, CSharePointView *))(v10 + 24))(v12, this);
    else
      (*(void (__fastcall **)(__int64 *, CSharePointView *, __int64))(v10 + 32))(v12, this, 2LL);
    (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
  }
  ((void (__fastcall *)(struct IHTMLElement *))v7->lpVtbl->Release)(v7);
  SysFreeString((BSTR)pszStr1);
  return v5;
}
