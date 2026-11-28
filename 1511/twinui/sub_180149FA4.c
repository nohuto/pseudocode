/*
 * XREFs of sub_180149FA4 @ 0x180149FA4
 * Callers:
 *     sub_1801770D0 @ 0x1801770D0 (sub_1801770D0.c)
 * Callees:
 *     sub_1804E42B0 @ 0x1804E42B0 (sub_1804E42B0.c)
 */

int __fastcall sub_180149FA4(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&stru_180760940, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return sub_1804E42B0(Context, 0LL);
  }
  return result;
}
