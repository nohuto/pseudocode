/*
 * XREFs of sub_1802D08DC @ 0x1802D08DC
 * Callers:
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 * Callees:
 *     sub_1802CF6A0 @ 0x1802CF6A0 (sub_1802CF6A0.c)
 */

char __fastcall sub_1802D08DC(__int64 a1, const WCHAR *a2, int a3)
{
  char result; // al
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 < 0 )
  {
    v5 = a3;
    v4 = a2;
    return sub_1802CF6A0(&v4, &v5);
  }
  return result;
}
