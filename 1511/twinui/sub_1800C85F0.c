/*
 * XREFs of sub_1800C85F0 @ 0x1800C85F0
 * Callers:
 *     sub_18003ACC0 @ 0x18003ACC0 (sub_18003ACC0.c)
 *     sub_1800C68F0 @ 0x1800C68F0 (sub_1800C68F0.c)
 * Callees:
 *     sub_1800C86EC @ 0x1800C86EC (sub_1800C86EC.c)
 */

__int64 __fastcall sub_1800C85F0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      return sub_1800C86EC(a1, a3);
    }
    else if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      return sub_180158774(a1, a3);
    }
  }
  return result;
}
