/*
 * XREFs of sub_1800B2C00 @ 0x1800B2C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2AF4 @ 0x1800B2AF4 (sub_1800B2AF4.c)
 */

__int64 __fastcall sub_1800B2C00(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _DWORD v4[10]; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  result = sub_1800B2AF4(a1, v4);
  if ( (int)result >= 0 )
    *a2 = v4[0];
  return result;
}
