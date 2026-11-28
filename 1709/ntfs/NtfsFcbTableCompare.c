/*
 * XREFs of NtfsFcbTableCompare @ 0x1C01132F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFcbTableCompare(_RTL_AVL_TABLE *a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx

  v3 = *a2;
  v4 = *a3;
  v5 = *a2 & 0xFFFFFFFFFFFFLL;
  v6 = *a3 & 0xFFFFFFFFFFFFLL;
  if ( v5 < v6 )
    return 0LL;
  if ( v5 > v6 )
    return 1LL;
  v8 = HIWORD(v3);
  v9 = HIWORD(v4);
  if ( (unsigned __int16)v8 > (unsigned __int16)v9 )
    return 1LL;
  if ( (unsigned __int16)v8 < (unsigned __int16)v9 )
    return 0LL;
  else
    return 2LL;
}
