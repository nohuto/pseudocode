/*
 * XREFs of sub_18037B7C0 @ 0x18037B7C0
 * Callers:
 *     sub_18037A3B0 @ 0x18037A3B0 (sub_18037A3B0.c)
 * Callees:
 *     sub_18038263C @ 0x18038263C (sub_18038263C.c)
 */

__int64 __fastcall sub_18037B7C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 72) )
    return sub_18038263C(a1, a2, 0LL);
  return result;
}
