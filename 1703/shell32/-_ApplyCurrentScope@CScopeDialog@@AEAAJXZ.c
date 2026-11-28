/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1801D992C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1801DB818 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1801DC5AC (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1801D9F0C (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_ApplyCurrentScope(CScopeDialog *this)
{
  char *v1; // rsi
  HRESULT v3; // edi
  _DWORD *v4; // rax
  HWND DlgItem; // rax
  HWND v6; // rax
  LPVOID v8; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)this + 152;
  if ( *((_QWORD *)this + 19) )
    goto LABEL_7;
  v3 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v8);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v8 + 24LL))(
           v8,
           &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
           v1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v3 >= 0 )
    {
      v4 = (_DWORD *)*((_QWORD *)this + 20);
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( (_DWORD)v4 )
      {
LABEL_7:
        DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
        EnableWindow(DlgItem, 1);
        v6 = GetDlgItem(*((HWND *)this + 6), 265);
        EnableWindow(v6, 1);
        return (unsigned int)CScopeDialog::_DisplayNewScope(this);
      }
    }
  }
  return (unsigned int)v3;
}
