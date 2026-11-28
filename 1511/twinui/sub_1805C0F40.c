/*
 * XREFs of sub_1805C0F40 @ 0x1805C0F40
 * Callers:
 *     sub_180171200 @ 0x180171200 (sub_180171200.c)
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

__int64 __fastcall sub_1805C0F40(__int64 a1, int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = sub_1805C28A8(a1, a2, (unsigned int)&v5, 0, 0LL);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(v5 + 88);
  return result;
}
