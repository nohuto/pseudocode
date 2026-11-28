/*
 * XREFs of ?GetStringRepresentation@CObservableItem@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CObservableItem::GetStringRepresentation(CObservableItem *this, HSTRING *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi

  result = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)v3 + 64LL))(*((_QWORD *)this + 17), a2);
  return result;
}
