/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180079364
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180078BEC (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetUIObjectOf @ 0x180112C8C (SHGetUIObjectOf.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  int v3; // esi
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
