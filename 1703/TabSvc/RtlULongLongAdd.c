/*
 * XREFs of RtlULongLongAdd @ 0x18000A880
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800077D0 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlULongLongAdd(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 + a2 < a1 )
  {
    *a3 = -1LL;
    return 3221225621LL;
  }
  else
  {
    *a3 = a1 + a2;
    return 0LL;
  }
}
