/*
 * XREFs of sub_1C0032E68 @ 0x1C0032E68
 * Callers:
 *     sub_1C0036550 @ 0x1C0036550 (sub_1C0036550.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003681C @ 0x1C003681C (sub_1C003681C.c)
 *     sub_1C0036B50 @ 0x1C0036B50 (sub_1C0036B50.c)
 */

__int64 __fastcall sub_1C0032E68(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  unsigned int v5; // ebx
  ULONG_PTR v6; // rsi
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return (unsigned int)v2[290];
  if ( (sub_1C0036B50(a1, a2, &BugCheckParameter2) & 0xC0000000) != 0xC0000000 )
  {
    v6 = BugCheckParameter2;
    if ( BugCheckParameter2 )
    {
      sub_1C0014520(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x54546368u);
      v5 = *(_DWORD *)(v6 + 72);
      sub_1C003681C(a1, a2, v6);
      return v5;
    }
    return (unsigned int)v2[290];
  }
  return 0;
}
