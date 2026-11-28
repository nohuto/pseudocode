/*
 * XREFs of sub_180529EEC @ 0x180529EEC
 * Callers:
 *     sub_180529FB0 @ 0x180529FB0 (sub_180529FB0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 *     sub_180529F84 @ 0x180529F84 (sub_180529F84.c)
 */

__int64 __fastcall sub_180529EEC(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)(a1 + 64) )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 72) )
    {
      v3 = 0LL;
      do
      {
        sub_180529F84(v3 + *(_QWORD *)(a1 + 64));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 72) );
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 64));
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_1800FCF00((volatile signed __int32 **)(a1 + 56));
  sub_18012629C((__int64 *)(a1 + 48));
  sub_1800CE624((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
