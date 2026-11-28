/*
 * XREFs of ?get_UPN@Enrollment@@UEAAJPEAPEAG@Z @ 0x1802633F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::get_UPN(Enrollment *this, BSTR *a2)
{
  const OLECHAR *v2; // rcx

  v2 = (const OLECHAR *)*((_QWORD *)this + 161);
  if ( !v2 )
    return 2147500037LL;
  *a2 = SysAllocString(v2);
  return 0LL;
}
