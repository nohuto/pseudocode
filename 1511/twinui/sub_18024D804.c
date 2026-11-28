/*
 * XREFs of sub_18024D804 @ 0x18024D804
 * Callers:
 *     sub_18024B170 @ 0x18024B170 (sub_18024B170.c)
 *     sub_18024B970 @ 0x18024B970 (sub_18024B970.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024D688 @ 0x18024D688 (sub_18024D688.c)
 *     sub_18024E084 @ 0x18024E084 (sub_18024E084.c)
 * Callees:
 *     sub_18024A47C @ 0x18024A47C (sub_18024A47C.c)
 *     sub_18024D5FC @ 0x18024D5FC (sub_18024D5FC.c)
 */

__int64 __fastcall sub_18024D804(_QWORD *a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  LPCWCH v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  v3 = 0;
  if ( (int)sub_18024A47C(a1, (__int64)a2, &v5, &v6) >= 0 )
    return (unsigned int)sub_18024D5FC(a1, v6);
  return v3;
}
