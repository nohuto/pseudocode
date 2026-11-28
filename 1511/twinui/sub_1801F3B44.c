/*
 * XREFs of sub_1801F3B44 @ 0x1801F3B44
 * Callers:
 *     sub_1801F3BB0 @ 0x1801F3BB0 (sub_1801F3BB0.c)
 * Callees:
 *     sub_180052B90 @ 0x180052B90 (sub_180052B90.c)
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 */

__int64 __fastcall sub_1801F3B44(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 result; // rax

  try
  {
    v2 = sub_18014B670(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = off_18065D268;
      *((_QWORD *)v2 + 2) = 0LL;
    }
    result = sub_180052B90(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
