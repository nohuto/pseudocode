/*
 * XREFs of sub_18041C3F0 @ 0x18041C3F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180413A1C @ 0x180413A1C (sub_180413A1C.c)
 */

__int64 __fastcall sub_18041C3F0(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 212));
  if ( (_DWORD)result == 1 )
    return sub_180413A1C(a1 + 224);
  return result;
}
