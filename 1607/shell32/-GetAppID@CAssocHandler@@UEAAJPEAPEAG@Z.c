/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800217A0
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180020E38 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A15A0 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx
  __int64 v4; // rcx
  void (__fastcall *v5)(__int64, __int64, _QWORD, LPCWSTR *); // rax

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    v4 = *((_QWORD *)this + 3);
    v5 = *(void (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v4 + 24LL);
    if ( (char *)v5 == (char *)CAssocApplicationElement::QueryString )
      CAssocApplicationElement::QueryString(v4, 458757LL, 0LL, v2);
    else
      v5(v4, 458757LL, 0LL, v2);
  }
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
