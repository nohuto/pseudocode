/*
 * XREFs of sub_1804C22D0 @ 0x1804C22D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1804C25F0 @ 0x1804C25F0 (sub_1804C25F0.c)
 *     sub_1804C2B28 @ 0x1804C2B28 (sub_1804C2B28.c)
 */

__int64 __fastcall sub_1804C22D0(__int64 a1, __int64 a2, HWND a3)
{
  __int64 result; // rax
  HWND Ancestor; // rax

  result = sub_1804C2B28(a1);
  *(_BYTE *)(a1 + 313) = (int)result >= 0;
  if ( (int)result >= 0 )
  {
    sub_1800B55AC((__int64 *)(a1 + 320), a2);
    *(_QWORD *)(a1 + 256) = a3;
    Ancestor = GetAncestor(a3, 2u);
    *(_QWORD *)(a1 + 264) = Ancestor;
    if ( !Ancestor )
      *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 256);
    return sub_1804C25F0(a1);
  }
  return result;
}
