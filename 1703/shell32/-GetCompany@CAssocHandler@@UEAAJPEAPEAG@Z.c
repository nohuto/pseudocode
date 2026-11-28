/*
 * XREFs of ?GetCompany@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180240370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetCompany(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 160);
  if ( !*((_QWORD *)this + 20) )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, LPCWSTR *))(**((_QWORD **)this + 7) + 24LL))(
      *((_QWORD *)this + 7),
      35061785LL,
      0LL,
      v2);
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
