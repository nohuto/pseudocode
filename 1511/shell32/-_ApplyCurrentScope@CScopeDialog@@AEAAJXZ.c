/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1803AAB8C
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x1803ACF20 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803ADE84 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x1803AB270 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_ApplyCurrentScope(CScopeDialog *this)
{
  char *v1; // r14
  HRESULT v3; // ebp
  _DWORD *v4; // rax
  HWND DlgItem; // rax
  HWND v6; // rax
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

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
