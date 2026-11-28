/*
 * XREFs of RtlUIntAdd @ 0x18000A670
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180007500 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlUIntAdd(unsigned int a1, int a2, _DWORD *a3)
{
  if ( a1 + a2 < a1 )
  {
    *a3 = -1;
    return 3221225621LL;
  }
  else
  {
    *a3 = a1 + a2;
    return 0LL;
  }
}
