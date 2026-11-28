/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x18004B298
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18004AB00 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x1800A5D84 (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  if ( (int)SHGetUIObjectOf(this[9]) < 0 )
    return (unsigned int)-2147023741;
  v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAssociationArray **))v5)(
         v5,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         a2);
  (*(void (__fastcall **)())(*(_QWORD *)v5 + 16LL))();
  if ( v3 < 0 )
    return (unsigned int)-2147023741;
  return (unsigned int)v3;
}
