/*
 * XREFs of sub_18049C450 @ 0x18049C450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049C450(__int64 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = SHCORE_190(a1);
  result = 1LL;
  if ( v1 != 1 )
  {
    result = 0LL;
    if ( v1 == 2 )
      return 2LL;
  }
  return result;
}
