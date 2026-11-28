/*
 * XREFs of sub_18039C340 @ 0x18039C340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039C340(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    result = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(result + 49) = 1;
  }
  return result;
}
