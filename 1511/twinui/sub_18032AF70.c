/*
 * XREFs of sub_18032AF70 @ 0x18032AF70
 * Callers:
 *     sub_18032953C @ 0x18032953C (sub_18032953C.c)
 *     sub_180329D70 @ 0x180329D70 (sub_180329D70.c)
 *     sub_180329F28 @ 0x180329F28 (sub_180329F28.c)
 *     sub_18032AB30 @ 0x18032AB30 (sub_18032AB30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032AF70(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 200) || *(_DWORD *)(a1 + 204) )
    return 1LL;
  return result;
}
