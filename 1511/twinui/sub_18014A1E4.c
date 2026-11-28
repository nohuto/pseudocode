/*
 * XREFs of sub_18014A1E4 @ 0x18014A1E4
 * Callers:
 *     sub_180177250 @ 0x180177250 (sub_180177250.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18014B23C (InitOnceBeginInitialize.c)
 *     sub_1804E42B0 @ 0x1804E42B0 (sub_1804E42B0.c)
 */

int __fastcall sub_18014A1E4(__int64 a1)
{
  int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(&stru_180761138, 1u, (PBOOL)&fPending, &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return sub_1804E42B0(Context, 0LL);
  }
  return result;
}
