/*
 * XREFs of sub_180422710 @ 0x180422710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FBCBC @ 0x1801FBCBC (sub_1801FBCBC.c)
 */

__int64 __fastcall sub_180422710(__int64 a1, _DWORD *a2)
{
  signed __int32 v2; // r8d
  signed __int32 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v4 = -2;
  _InterlockedCompareExchange(&v4, v2, -2);
  *a2 = v4;
  return sub_1801FBCBC(a1);
}
