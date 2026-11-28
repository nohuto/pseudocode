/*
 * XREFs of ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801CF818
 * Callers:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801D540C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1801CC818 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1801CEDF4 (-_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1801D4614 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 */

__int64 __fastcall CDefView::_GetNeededSecurityAction(CDefView *this, int a2)
{
  unsigned int v4; // ebx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0;
  if ( (unsigned int)CDefView::_GetFileSystemFolderPath(this, (char *)v8) )
  {
    v5 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 69);
    if ( !v5 || (**v5)(v5, &IID_IIsWebBrowserSB, &v7) < 0 )
      goto LABEL_15;
    if ( !a2
      || (CDefView::_AttributesFromSelection(this, 0x20000000u) & 0x20000000) == 0
      || (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
    {
      v4 = 6148;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
    {
LABEL_15:
      if ( a2 && (unsigned int)CDefView::_SelectionHasFolderJunction(this) )
        return 6150;
    }
  }
  return v4;
}
