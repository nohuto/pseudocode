/*
 * XREFs of ?NOEFromSHCNE@@YAJ_J@Z @ 0x1802F8A40
 * Callers:
 *     ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802F8C44 (-OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NOEFromSHCNE(__int64 a1)
{
  int v1; // ecx
  int v2; // ecx
  __int64 result; // rax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  if ( (unsigned __int64)(a1 - 1) > 0x1FFFF )
    return 0LL;
  v1 = a1 - 1;
  if ( !v1 )
    return 1LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 3LL;
  result = 2LL;
  v4 = v2 - 2;
  if ( !v4 )
    return 5LL;
  v5 = v4 - 4;
  if ( !v5 )
    return 4LL;
  v6 = v5 - 8;
  if ( !v6 )
    return 6LL;
  v7 = v6 - 4080;
  if ( !v7 )
    return 8LL;
  v8 = v7 - 4096;
  if ( !v8 )
    return 7LL;
  if ( v8 != 122880 )
    return 0LL;
  return result;
}
