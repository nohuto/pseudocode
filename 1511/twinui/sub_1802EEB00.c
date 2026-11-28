/*
 * XREFs of sub_1802EEB00 @ 0x1802EEB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F72D0 @ 0x1802F72D0 (sub_1802F72D0.c)
 */

__int64 __fastcall sub_1802EEB00(__int64 a1)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 48LL) )
    return sub_1802F72D0();
  return result;
}
