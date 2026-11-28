/*
 * XREFs of AppModelPolicy_GetPolicy_Internal @ 0x180077B58
 * Callers:
 *     BasepCreateLowBox @ 0x18000C680 (BasepCreateLowBox.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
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
  NTSTATUS PackageClaims; // r8d
  _DWORD *v9; // rdx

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
    if ( (*(_BYTE *)a5 & 1) != 0 )
    {
      if ( (*(_BYTE *)a5 & 2) != 0 )
      {
        if ( (*(_BYTE *)a5 & 4) != 0 )
        {
          v9 = &unk_1801A6C80;
        }
        else if ( (a4->Flags & 4) != 0 )
        {
          v9 = &unk_1801A6C74;
        }
        else if ( (a4->Flags & 8) != 0 )
        {
          v9 = &unk_1801A6C88;
        }
        else
        {
          v9 = &unk_1801A6C8C;
          if ( (a4->Flags & 0x40) == 0 )
            v9 = &`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
        }
      }
      else
      {
        v9 = &unk_1801A6C84;
      }
    }
    else
    {
      v9 = &unk_1801A6C78;
    }
    *a3 = v9[8 * (a2 - 1)];
  }
  return PackageClaims | 0x10000000u;
}
