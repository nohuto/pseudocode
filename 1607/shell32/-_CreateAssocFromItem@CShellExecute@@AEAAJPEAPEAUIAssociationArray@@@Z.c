/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800CEC64
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800CE57C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x180124030 (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocFromItem(CShellExecute *this, struct IAssociationArray **a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( (int)SHGetUIObjectOf(*((_QWORD *)this + 9), a2, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v5) < 0 )
    return (unsigned int)-2147023741;
  v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IAssociationArray **))v5)(
         v5,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v3 < 0 )
    return (unsigned int)-2147023741;
  return (unsigned int)v3;
}
