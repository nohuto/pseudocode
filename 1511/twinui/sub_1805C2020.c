/*
 * XREFs of sub_1805C2020 @ 0x1805C2020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 */

__int64 __fastcall sub_1805C2020(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  result = sub_1805C28A8(a1, a2, (unsigned int)&v8, (unsigned int)&v7, 0LL);
  if ( (int)result >= 0 )
  {
    v6 = v7;
    *(_DWORD *)(v8 + 24) = a3;
    *(_BYTE *)(v6 + 72) = 1;
    *(_BYTE *)(a1 + 28) = 1;
  }
  return result;
}
