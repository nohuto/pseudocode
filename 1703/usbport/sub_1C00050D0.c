/*
 * XREFs of sub_1C00050D0 @ 0x1C00050D0
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 * Callees:
 *     sub_1C0005130 @ 0x1C0005130 (sub_1C0005130.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003247C @ 0x1C003247C (sub_1C003247C.c)
 *     sub_1C0032F0C @ 0x1C0032F0C (sub_1C0032F0C.c)
 */

__int64 __fastcall sub_1C00050D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rdi

  result = *(_QWORD *)(a1 + 1096);
  switch ( *(_DWORD *)(result + 60) & 0x418 )
  {
    case 0:
    case 8:
      if ( (*(_DWORD *)(a2 + 32) & 0x100) != 0 )
        return sub_1C0032F0C(*(_QWORD *)(a1 + 16));
      break;
    case 16:
      return sub_1C0005130(*(_QWORD *)(a1 + 16));
    case 1024:
    case 1032:
    case 1040:
      v5 = *(_QWORD *)(a2 + 64);
      if ( v5 )
        sub_1C0014520(v5);
      return sub_1C003247C(a1, a2, v5);
  }
  return result;
}
