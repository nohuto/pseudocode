/*
 * XREFs of ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9A10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9570 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CScopeDialog::OnDoDefaultAccessibilityAction(CScopeDialog *this, struct IShellItem *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 4) + 88LL))(
             *((_QWORD *)this + 4),
             a2,
             1LL,
             1LL);
  if ( (int)result >= 0 )
    return CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this - 24), a2);
  return result;
}
