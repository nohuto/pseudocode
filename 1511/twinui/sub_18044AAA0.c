/*
 * XREFs of sub_18044AAA0 @ 0x18044AAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 */

__int64 __fastcall sub_18044AAA0(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BC40, a2);
  result = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
    return 2147483662LL;
  *(_DWORD *)(a1 + 96) = a2;
  return result;
}
