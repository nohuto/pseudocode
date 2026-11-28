/*
 * XREFs of NtfsCleanupTieringInfo @ 0x1C0133994
 * Callers:
 *     NtfsCreateDefaultTier @ 0x1C0132318 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCleanupTieringInfo(__int64 ***a1)
{
  __int64 **v2; // rbx
  __int64 *v3; // rax
  __int64 **v4; // rsi
  __int64 *v5; // rcx
  __int64 *v6; // rax
  wchar_t *v7; // rcx

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == (__int64 **)a1 )
      break;
    if ( v2[1] != (__int64 *)a1 || (v3 = *v2, (__int64 **)(*v2)[1] != v2) )
      __fastfail(3u);
    *a1 = (__int64 **)v3;
    v4 = v2 + 8;
    v3[1] = (__int64)a1;
    while ( *v4 != (__int64 *)v4 )
    {
      v5 = *v4;
      if ( (__int64 **)(*v4)[1] != v4 || (v6 = (__int64 *)*v5, *(__int64 **)(*v5 + 8) != v5) )
        __fastfail(3u);
      *v4 = v6;
      v6[1] = (__int64)v4;
      ExFreePoolWithTag(v5, 0);
    }
    v7 = (wchar_t *)v2[6];
    if ( v7 )
    {
      if ( v7 != L"Disk" )
        ExFreePoolWithTag(v7, 0);
      v2[6] = 0LL;
    }
    ExFreePoolWithTag(v2, 0);
  }
}
