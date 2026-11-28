/*
 * XREFs of sub_1804C1A00 @ 0x1804C1A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804C25F0 @ 0x1804C25F0 (sub_1804C25F0.c)
 *     sub_1804C2B28 @ 0x1804C2B28 (sub_1804C2B28.c)
 */

__int64 __fastcall sub_1804C1A00(__int64 a1, HWND a2)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = sub_1804C2B28(a1 - 8);
  *(_BYTE *)(a1 + 305) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 248) = a2;
    Ancestor = GetAncestor(a2, 2u);
    *(_QWORD *)(a1 + 256) = Ancestor;
    if ( !Ancestor )
      *(_QWORD *)(a1 + 256) = *(_QWORD *)(a1 + 248);
    return sub_1804C25F0(a1 - 8);
  }
  return result;
}
