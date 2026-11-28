/*
 * XREFs of sub_180407C45 @ 0x180407C45
 * Callers:
 *     <none>
 * Callees:
 *     sub_18047A5C0 @ 0x18047A5C0 (sub_18047A5C0.c)
 */

__int64 __fastcall sub_180407C45(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return sub_18047A5C0(*(__int64 **)(a2 + 80));
  }
  return result;
}
