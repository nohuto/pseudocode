/*
 * XREFs of sub_180549570 @ 0x180549570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805494F0 @ 0x1805494F0 (sub_1805494F0.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

int __fastcall sub_180549570(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int result; // eax

  v4 = sub_180549870(a1, 3203334154LL);
  v5 = sub_180549870(a2, 3203334154LL);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return sub_1805494F0(a1, a2, 0xBEEF000A);
    }
    else if ( *(_DWORD *)(v4 + 8) || *(_DWORD *)(v4 + 12) != -1 )
    {
      return 1;
    }
  }
  else if ( v5 && (*(_DWORD *)(v5 + 8) || *(_DWORD *)(v5 + 12) != -1) )
  {
    return -1;
  }
  return result;
}
