/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180240310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, LPCWSTR *))(**((_QWORD **)this + 3) + 24LL))(
      *((_QWORD *)this + 3),
      458757LL,
      0LL,
      v2);
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
