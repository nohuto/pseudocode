/*
 * XREFs of sub_1802F8770 @ 0x1802F8770
 * Callers:
 *     sub_1802F7024 @ 0x1802F7024 (sub_1802F7024.c)
 *     sub_1802F7BB0 @ 0x1802F7BB0 (sub_1802F7BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F8770(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  int v3; // edx
  int v4; // edx

  v1 = *(_DWORD *)(a1 + 480);
  result = 0LL;
  if ( !v1 )
    return a1 + 160;
  v3 = v1 - 1;
  if ( !v3 )
    return a1 + 176;
  v4 = v3 - 1;
  if ( !v4 )
    return a1 + 184;
  if ( v4 == 1 )
    return a1 + 192;
  return result;
}
