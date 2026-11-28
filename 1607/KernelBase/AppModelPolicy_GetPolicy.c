/*
 * XREFs of AppModelPolicy_GetPolicy @ 0x180008EC0
 * Callers:
 *     CreateProcessInternalW @ 0x180023280 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppModelPolicy_GetPolicy(void *a1, __int64 a2, _DWORD *a3)
{
  NTSTATUS v4; // edx
  char Flags; // al
  char v6; // r8
  int v7; // ecx
  _PS_PKG_CLAIM v9; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v10; // [rsp+68h] [rbp+20h] BYREF

  v4 = RtlQueryPackageClaims(a1, 0LL, 0LL, 0LL, 0LL, 0LL, &v9, &v10);
  Flags = v9.Flags;
  if ( v4 == -1073741275 )
  {
    v6 = 0;
    Flags = 0;
    v4 = 0;
  }
  else
  {
    v6 = v10;
  }
  *a3 = 0;
  if ( v4 >= 0 )
  {
    if ( (v6 & 1) != 0 )
    {
      v7 = 2;
      if ( (v6 & 2) != 0 )
      {
        if ( (v6 & 4) != 0 )
        {
          v7 = 5;
        }
        else if ( (Flags & 4) == 0 )
        {
          v7 = (Flags & 8) != 0 ? 8 : 1;
        }
      }
      else
      {
        v7 = 6;
      }
    }
    else
    {
      v7 = 3;
    }
    *a3 = dword_1801710E0[v7 - 1];
  }
  return v4 | 0x10000000u;
}
