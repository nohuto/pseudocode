/*
 * XREFs of sub_1803434A0 @ 0x1803434A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034818C @ 0x18034818C (sub_18034818C.c)
 */

__int64 __fastcall sub_1803434A0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 340) = a2;
  if ( a2 )
    return sub_18034818C();
  return result;
}
