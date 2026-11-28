/*
 * XREFs of sub_18057BDE0 @ 0x18057BDE0
 * Callers:
 *     sub_18057C154 @ 0x18057C154 (sub_18057C154.c)
 * Callees:
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 *     sub_1800583B0 @ 0x1800583B0 (sub_1800583B0.c)
 *     sub_18057BC44 @ 0x18057BC44 (sub_18057BC44.c)
 *     sub_18057BCA8 @ 0x18057BCA8 (sub_18057BCA8.c)
 */

__int64 __fastcall sub_18057BDE0(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  LPVOID v3; // rcx
  LPVOID v6; // rax
  void *v7; // rcx

  v3 = lpMem;
  if ( !lpMem )
  {
    v6 = sub_1800583B0(0xC20uLL);
    v7 = v6 ? (void *)sub_18057BC44((__int64)v6) : 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&lpMem, (signed __int64)v7, 0LL) )
      sub_180058384(v7);
    v3 = lpMem;
    if ( !lpMem )
      return 0LL;
  }
  if ( !(unsigned int)sub_18057BCA8((__int64)v3, a2, a3) )
    return 0LL;
  return a3;
}
