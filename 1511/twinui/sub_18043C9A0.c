/*
 * XREFs of sub_18043C9A0 @ 0x18043C9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18043CAA4 @ 0x18043CAA4 (sub_18043CAA4.c)
 */

__int64 __fastcall sub_18043C9A0(__int64 a1, __int128 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 240) )
    return 0LL;
  v5 = *a2;
  v2 = sub_18043CAA4(a1 - 88, &v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 666, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v2);
  return v3;
}
