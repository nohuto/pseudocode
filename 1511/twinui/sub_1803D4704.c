/*
 * XREFs of sub_1803D4704 @ 0x1803D4704
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_18014B670 @ 0x18014B670 (sub_18014B670.c)
 *     sub_180235780 @ 0x180235780 (sub_180235780.c)
 */

__int64 __fastcall sub_1803D4704(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rax
  __int64 result; // rax

  try
  {
    v4 = sub_18014B670(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = off_180681ED0;
      *((_QWORD *)v4 + 2) = a2;
    }
    result = sub_180235780(a1, a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      sub_1803D68A0();
    throw;
  }
  return result;
}
