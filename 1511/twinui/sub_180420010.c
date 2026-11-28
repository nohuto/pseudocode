/*
 * XREFs of sub_180420010 @ 0x180420010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804676E0 @ 0x1804676E0 (sub_1804676E0.c)
 */

__int64 __fastcall sub_180420010(__int64 a1, int a2)
{
  __int64 result; // rax

  result = sub_1804676E0();
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 328) = a2;
  return result;
}
