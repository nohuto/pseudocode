/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180070F5C
 * Callers:
 *     BasepCreateLowBox @ 0x180008930 (BasepCreateLowBox.c)
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(
        void *a1,
        int a2,
        _DWORD *a3,
        _PS_PKG_CLAIM *a4,
        unsigned __int64 *a5)
{
  NTSTATUS PackageClaims; // r9d
  int v9; // r8d

  PackageClaims = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    PackageClaims = 0;
    LOWORD(a4->Flags) = 0;
  }
  *a3 = 0;
  if ( PackageClaims >= 0 )
  {
    v9 = 2;
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 2) != 0 )
      {
        v9 = 4;
        if ( (*(_BYTE *)a5 & 4) == 0 )
        {
          if ( (*(_QWORD *)a4 & 4) != 0 )
            v9 = 1;
          else
            v9 = (*(_QWORD *)a4 & 8) != 0 ? 6 : 0;
        }
      }
      else
      {
        v9 = 5;
      }
    }
    *a3 = `AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table[7 * (a2 - 1) + v9];
  }
  return PackageClaims | 0x10000000u;
}
