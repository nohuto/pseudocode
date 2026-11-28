/*
 * XREFs of sub_18020EB0C @ 0x18020EB0C
 * Callers:
 *     sub_18020A8A0 @ 0x18020A8A0 (sub_18020A8A0.c)
 * Callees:
 *     sub_180211F24 @ 0x180211F24 (sub_180211F24.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 *     sub_1802144C0 @ 0x1802144C0 (sub_1802144C0.c)
 */

__int64 __fastcall sub_18020EB0C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rdx

  result = sub_180211F24(a1);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    v7 = sub_1802124B8(a1, a2, a3);
    if ( v7 < 0 && !*(_DWORD *)(a1 + 64) )
      *(_DWORD *)(a1 + 64) = 6;
    LOBYTE(v8) = 1;
    sub_1802144C0(a1, v8, 0LL, (unsigned int)v7);
    return 0LL;
  }
  return result;
}
