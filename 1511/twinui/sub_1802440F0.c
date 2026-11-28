/*
 * XREFs of sub_1802440F0 @ 0x1802440F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 *     sub_180245230 @ 0x180245230 (sub_180245230.c)
 *     sub_180245CB0 @ 0x180245CB0 (sub_180245CB0.c)
 */

__int64 __fastcall sub_1802440F0(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  result = sub_180245CB0(a1 - 104);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 60LL) == 1 )
    {
      if ( !*a2 )
        return sub_18023EB60(a1);
    }
    else if ( *a2 )
    {
      return sub_180245230(a1);
    }
  }
  return result;
}
