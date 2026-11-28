/*
 * XREFs of sub_180457BC0 @ 0x180457BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045BAB0 @ 0x18045BAB0 (sub_18045BAB0.c)
 */

__int64 __fastcall sub_180457BC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 324) )
    return sub_18045BAB0(a1 - 64, a2, *(_QWORD *)(a1 + 800));
  return result;
}
