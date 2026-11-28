/*
 * XREFs of sub_1802AD550 @ 0x1802AD550
 * Callers:
 *     sub_1802A9918 @ 0x1802A9918 (sub_1802A9918.c)
 *     sub_1802A9AA4 @ 0x1802A9AA4 (sub_1802A9AA4.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1802AD550(__int64 a1, int a2, _QWORD *a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 28) = *a3;
  result = sub_1800C58B0(a1 + 64, a5, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    result = sub_1800C58B0(a1 + 40, a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( (int)result >= 0 )
    {
      if ( a6 )
        result = sub_1800C58B0(a1 + 88, a6, 0xFFFFFFFFFFFFFFFFuLL);
      if ( (int)result >= 0 )
      {
        if ( a7 )
          return sub_1800C58B0(a1 + 112, a7, 0xFFFFFFFFFFFFFFFFuLL);
      }
    }
  }
  return result;
}
