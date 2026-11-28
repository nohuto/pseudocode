/*
 * XREFs of sub_180334638 @ 0x180334638
 * Callers:
 *     sub_180334B10 @ 0x180334B10 (sub_180334B10.c)
 * Callees:
 *     sub_1803343D4 @ 0x1803343D4 (sub_1803343D4.c)
 *     sub_1803346B4 @ 0x1803346B4 (sub_1803346B4.c)
 *     sub_180334794 @ 0x180334794 (sub_180334794.c)
 */

__int64 __fastcall sub_180334638(__int64 a1, _OWORD *a2)
{
  int v4; // eax
  __int64 v5; // r8
  int v6; // r9d
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  float v10[6]; // [rsp+40h] [rbp-18h] BYREF

  v9[0] = 0LL;
  v9[1] = 0LL;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = sub_180334794(a1, v9);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v6 = sub_1803346B4(a1, v8, v5, (unsigned int)v4);
    if ( v6 >= 0 )
    {
      sub_1803343D4((float *)v9, v10, (float *)v8);
      *a2 = *(_OWORD *)v10;
    }
  }
  return (unsigned int)v6;
}
