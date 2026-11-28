/*
 * XREFs of ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x180039000
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180038538 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CAssocHandler::GetAppID(CAssocHandler *this, unsigned __int16 **a2)
{
  LPCWSTR *v2; // rbx
  __int64 (__fastcall *v4)(__int64, __int64, __int64, LPWSTR *); // rbp

  *a2 = 0LL;
  v2 = (LPCWSTR *)((char *)this + 136);
  if ( !*((_QWORD *)this + 17) )
  {
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPWSTR *))(**((_QWORD **)this + 3) + 24LL);
    if ( v4 == CAssocApplicationElement::QueryString )
      CAssocApplicationElement::QueryString(*((_QWORD *)this + 3), 458757LL, 0LL, (LPWSTR *)this + 17);
    else
      v4(*((_QWORD *)this + 3), 458757LL, 0LL, (LPWSTR *)this + 17);
  }
  if ( *v2 )
    return SHStrDupW(*v2, a2);
  else
    return -2147467259;
}
