/*
 * XREFs of sub_180240060 @ 0x180240060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245EA0 @ 0x180245EA0 (sub_180245EA0.c)
 *     sub_18024F9C8 @ 0x18024F9C8 (sub_18024F9C8.c)
 */

__int64 __fastcall sub_180240060(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_180245EA0(a1 - 128);
  if ( (int)result >= 0 )
    return sub_18024F9C8(*(_QWORD *)(a1 + 552), a2, a3);
  return result;
}
