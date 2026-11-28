/*
 * XREFs of sub_18021A2C0 @ 0x18021A2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021C8FC @ 0x18021C8FC (sub_18021C8FC.c)
 */

__int64 __fastcall sub_18021A2C0(__int64 a1, int a2)
{
  int v2; // edx
  __int64 result; // rax

  v2 = a2 - 1028;
  if ( !v2 )
    return sub_18021C8FC(a1 - 360);
  if ( v2 == 1 )
    return sub_18021CAB4(a1 - 360, 9917LL);
  return result;
}
