/*
 * XREFs of ?get_EnrollmentType@Enrollment@@UEAAJPEAW4EnrollmentEnrollType@@@Z @ 0x1802630A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_EnrollmentType(Enrollment *this, enum EnrollmentEnrollType *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 )
    return 2147500035LL;
  *(_DWORD *)a2 = *((_DWORD *)this + 15);
  return result;
}
