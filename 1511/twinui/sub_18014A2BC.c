/*
 * XREFs of sub_18014A2BC @ 0x18014A2BC
 * Callers:
 *     sub_180176D50 @ 0x180176D50 (sub_180176D50.c)
 * Callees:
 *     sub_1804E42B0 @ 0x1804E42B0 (sub_1804E42B0.c)
 */

int __fastcall sub_18014A2BC(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&stru_18075FFE8, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return sub_1804E42B0(Context, 0LL);
  }
  return result;
}
