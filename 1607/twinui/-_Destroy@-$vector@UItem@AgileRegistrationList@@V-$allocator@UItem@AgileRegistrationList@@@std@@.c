/*
 * XREFs of ?_Destroy@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAXPEAUItem@AgileRegistrationList@@0@Z @ 0x180272E94
 * Callers:
 *     ??1AgileRegistrationList@@QEAA@XZ @ 0x18028CAF4 (--1AgileRegistrationList@@QEAA@XZ.c)
 *     ??1CApplicationManager@@MEAA@XZ @ 0x18028CC48 (--1CApplicationManager@@MEAA@XZ.c)
 *     ??1CImmersiveMode@@MEAA@XZ @ 0x180295CA0 (--1CImmersiveMode@@MEAA@XZ.c)
 *     ??1CApplicationViewManager@@EEAA@XZ @ 0x1802BBB4C (--1CApplicationViewManager@@EEAA@XZ.c)
 *     ??1ApplicationViewManagerVisibilityDebouncer@@UEAA@XZ @ 0x1802BD60C (--1ApplicationViewManagerVisibilityDebouncer@@UEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<AgileRegistrationList::Item>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)(v4 + 8));
      v4 += 16LL;
    }
    while ( v4 != a3 );
  }
  return result;
}
