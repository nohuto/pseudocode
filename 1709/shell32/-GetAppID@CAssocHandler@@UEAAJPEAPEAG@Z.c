/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800BABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A3AF0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  WCHAR *v2; // rbx
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, unsigned int, __int64, WCHAR *); // rax

  *a2 = 0LL;
  v2 = (WCHAR *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, WCHAR *))(*(_QWORD *)v4 + 24LL);
    if ( v5 == CAssocProgidElement::QueryString )
      CAssocProgidElement::QueryString(v4, 0x70005u, 0LL, v2);
    else
      v5(v4, 458757u, 0LL, v2);
  }
  if ( *(_QWORD *)v2 )
    return SHStrDupW(*(LPCWSTR *)v2, a2);
  else
    return -2147467259;
}
